import java.util.ArrayList;
import java.util.ArrayDeque;

class Solution {

    private int n, m;
    private int[][] visited;
    private final int[][] dxdys = new int[][]{{1, 0}, {0, 1}, {-1, 0}, {0, -1}};
    
    public int[][] findFarmland(int[][] land) {
        List<int[]> list = new ArrayList<>();

        n = land.length;
        m = land[0].length;

        visited = new int[n][m];

        for (int i=0; i<n; ++i){
            for (int j=0; j<m; ++j){
                if (land[i][j] == 1 && visited[i][j] == 0){
                    list.add(bfs(land, i, j));
                }
            }
        }

        int[][] res = new int[list.size()][4];

        for (int i=0; i<list.size(); ++i){
            res[i] = list.get(i);
        }

        return res;
    }

    private int[] bfs(int[][] land, int i, int j){
        ArrayDeque<int[]> q = new ArrayDeque<>();
        
        visited[i][j] = 1;
        q.addLast(new int[]{i, j});

        int maxX = i, maxY = j;

        while (!q.isEmpty()){
            int[] now = q.pollFirst();
            int x = now[0], y = now[1];

            for (int[] dxdy : dxdys){
                int nx = x + dxdy[0];
                int ny = y + dxdy[1];

                if (nx < 0 || nx >= n || ny < 0 || ny >= m)
                    continue;
                
                if (land[nx][ny] == 1 && visited[nx][ny] == 0){
                    maxX = Math.max(maxX, nx);
                    maxY = Math.max(maxY, ny);

                    visited[nx][ny] = 1;
                    q.addLast(new int[]{nx, ny});
                }
            }
        }

        return new int[]{i, j, maxX, maxY};
    }
}