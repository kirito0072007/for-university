def main():
    time=input("what time is it? ").strip()
    hours=convert(time)

    if 7 <= hours <= 8:
        print("breakfast time")
    elif 12 <= hours <= 13:
        print("lunch time")
    elif 18 <= hours <= 19:
        print("dinner time")

def convert(time):
    x,y=time.split(":")

    x=int(x)
    y=int(y)
    return x+y/60



if __name__ == "__main__":
    main()
