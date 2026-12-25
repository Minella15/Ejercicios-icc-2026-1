#	Escriba un programa que lea un número entero e imprima su cuadrado y su cubo.

p2: int=0
p3: int=0
    
a = int(input("Digite un valor para a: "))
    
p2 = a * a
p3 = a ** 3
    
print(f"{a}^2 = {p2}") 
print(f"{a}^3 = {p3}")