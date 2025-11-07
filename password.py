

# This asks for a passkeyh then repeats until it is correct

while True:
    

    password = input("Please enter the password:  ")

    if password == "1234":
        print("You may enter")
        break
    else:
        print("Wrong passkey")

