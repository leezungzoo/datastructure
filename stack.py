import sys
import time 

MAX_SIZE = 5 

stack = [0] * MAX_SIZE
top = -1 

def is_empty():
    return top == -1 

def is_full():
    return top == MAX_SIZE -1 

def push(item):
    global top 

    if is_full(): 
        print("스택이 가득 찼습니다.", file=sys.stderr)
        return sys.exit(1)
    else :
        top = top + 1 
        stack[top] = item 

def pop():
    global top 
    
    if is_empty():
        print("스택이 비었습니다.", file=sys.stderr)
    else: 
        item = stack[top]
        top -= 1
        return item

def peek() :
    if is_empty():
        print("스택이 비었습니다.", file=sys.stderr)
    else: 
        return stack[top]

def main():
    for i in range(MAX_SIZE):
        element = int(input("원소를 입력하세요 : "))
        push(element)

    for i in range(MAX_SIZE):
        print("출력값 : ", pop())

if __name__ == "__main__":
    main()