#################################  conditional statement ##########################################3
# Example 1 — Student Grade Calculator
"""
marks = 85

if marks >= 90:
    print("Grade A+")
elif marks >= 80:
    print("Grade A")
elif marks >= 70:
    print("Grade B")
elif marks >= 60:
    print("Grade C")
elif marks >= 33:
    print("Grade D")
else:
    print("Fail")"""
    
    
#################################### nested if condition #############################################
"""
age = 20
has_voter_id = True

if age >= 18:
    if has_voter_id:
        print("You can vote")
    else:
        print("Voter id required")
else:
    print("you are underage")"""
    
    
    

####################  Multiple Conditions — and, or, not के साथ if

#Example 1 — AND
"""age  = 22
has_id = True

if age >= 18 and has_id:
    print("Entry allowed")
else:
    print("entery not allowed")"""
    
#Example 2 — OR

"""as_email = False
has_phone = True

if has_email or has_phone:
    print("Registration Allowed")
else:
    print("Registration Not Allowed")"""
    
    
#Example 3 — NOT

"""is_raining = False

if not is_raining:
    print("You can go outside")
else:
    print("Take an umbrella")"""
    
    
################################  Short-hand Conditional Expression (Ternary Operator)################################

"""age = 20

result = "Adult" if age >= 18 else "Minor"

print(result)"""
    

############################ pass statement ################################
"""age = 20

if age >= 18:
    pass

print("Program completed")"""


############################  . Python Conditions में Truthy और Falsy Values #####################################
"""name = ""

if name:
    print("Name is available")
else:
    print("Name is empty")"""
    
    

"""name = "Vikash"

if name:
    print("Name is available")
else:
    print("Name is empty")"""
    
    
    
#################### 10. Real-World Mini Project — Student Result System
"""name = input("Enter student name: ")
marks = float(input("Enter marks (0-100): "))

if marks < 0 or marks > 100:
    print("Invalid Marks")

elif marks >= 90:
    print(name, "- Grade A+")

elif marks >= 80:
    print(name, "- Grade A")

elif marks >= 70:
    print(name, "- Grade B")

elif marks >= 60:
    print(name, "- Grade C")

elif marks >= 33:
    print(name, "- Grade D (Pass)")

else:
    print(name, "- Fail")"""
    


