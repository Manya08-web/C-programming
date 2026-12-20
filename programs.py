#program1
#num1=int(input("Enter one number :"))
#num2=int(input("Enter second number:"))
#sum=num1+num2
#print("The sum of two numbers is:",sum)
#program2
#s=int(input("Enter the side of a square :"))
#area=s*s
#print("Area of the square is :",area)
#program3
#x=float(input("Enter a number "))
#y=float(input("Enter one more number"))
#avg=(x+y)/2
#print("The average of the two no.s is",avg)
#program4
#x=int(input("Enter one number "))
#y=int(input("Enter second number"))
#if(x>y):
 #   print("True")
#else:
 #   print("False")
#program4
#str="This is my world \t we are a family"
#print(str)
#program5
#str="My name is Manya"
#str1="My age is 18"
#strf=str+str1
#print(strf)
#str="My name is Manya"
#len=len(str)
#print(len)
#str="My name is manya"
#ch=str[5]
#print(ch)
#str="my name is manya"
#print(str.count("a"))
#name=str(input("Enter your first name"))
#l=name.count("$")
#print("$ occurs :",l,"times")
#age=5
#if(age>=18):
 #   print("Eligible")
#else:
 #   print("Oops!!")
#program
#student=[50,Manya,45,78,98,20]
#print(marks)
#print(len(marks))
#print(marks[4])
#print(type(marks))
#student=["Manya",18,"Agra",2008]
#print(student[2])
#student[0]="Navya"
#print(student)
#m1=str(input("Enter first movie name"))
#m2=str(input("Enter second movie name"))
#m3=str(input("Enter third movie name"))
#l=[m1,m2,m3]
#print("The follwing list of movies is=",l)
#list=[1,2,3,2,1]
#lcopy=list.copy()
#lcopy.reverse()
#if(list==lcopy):
 #   print("Palindrome list")
#else:
 #   print("Not a palindrome list")
#grades=("A","B","C","D","A","B","A","A")
#no=grades.count("A")
#print("No. of grade a is coming",no)
#info={
  #  "name":"Manya",
   # "Class":12,
    #"Age":18,
    #"Place":"Agra"
#}
#print(info)
#print(info.keys())
#print(info.values())
#print(info.items())
#print(list(info))
#print(len(info))
#print(info.update())
#num=set()
#num.add(10)
#num.add(2)
#num.add("Manya")
#num.clear()
#print(num)
#print(len(num))
#print(type(num))
'''
i=0
tup=[1,4,9,16,25,36,49,64,81,100]
while i <10:

    print(tup.random[i])
    i +=1
'''
'''tup=[1,4,9,16,25,36,49,64,81,100]
i=0
x=int(input("Enter a number"))
while i<=9:
    n=tup[i]
    if (n==x):
     print("Number found")
    i+=1'''
'''list=[1,4,9,16,25,36,49,64,81,100]
for x in list:
    print(x)
'''
'''list=(1,4,9,16,25,36,49,64,81,100)
x=int(input("ENTER A NUMBER"))
for v in list:
    if(x==v):
        print("FOUND")
        break
    else:
        print("FINDING....")

    
        print("NOT FOUND")'''
'''for i in range(10):
    print(i)'''
'''for i in range(1,100):
 print(i)'''
'''
for i in range(100,0,-1):
    print(i)
'''
'''n=int(input("Enter a Number"))
for i in range(1,11):
    print(n*i)
'''
'''
for i in range(10):
    pass
print("nn")'''
'''
n=int(input("Enter a number"))
i=1
sum=0
while i<=n:
    sum+=i
    i+=1
print("The sum of numbers",sum)
'''
'''
n=int(input("Enter a number"))
f=1
for i in range(1,(n+1)):
    f=f*i

print(f)'''
'''
print("hello")
print("its me")'''
'''
list=[1,4,9,5,5,6,7,8,9,50,58,4]
def length(a):
    print(len(a))


length(list)
'''
 
def number(list1):
    list1=[]
    n=int(input("Enter a number:"))
    for i in range(n):
        num=int(input("enter a number"))
        list1.append(num)
    for j in list1:
        print(j)

number()



    