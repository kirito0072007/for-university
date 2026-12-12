a=input("File name: ").lower().strip()
if ".gif" in a:
    print("image/gif")
elif ".jpg" or ".jpeg" in a:
    print("image/jpeg")


