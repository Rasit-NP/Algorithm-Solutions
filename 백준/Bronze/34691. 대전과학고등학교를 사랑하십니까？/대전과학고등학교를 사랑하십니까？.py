import sys

while True:
    inputs = sys.stdin.readline().rstrip()
    if inputs == 'end':
        break
    elif inputs == 'animal':
        print("Panthera tigris")
    elif inputs == 'tree':
        print("Pinus densiflora")
    elif inputs == 'flower':
        print("Forsythia koreana")