#	Escriba un programa que declare dos variables reales, les asigne valores y muestre en pantalla:
#	la suma, resta y el producto. 	*/

a: float = 0.0
b: float = 0.0
s: float = 0.0
r: float = 0.0
m: float = 0.0

a = float(input("Digite un valor para a: "))
b = float(input("Digite un valor para b: "))

s = a + b
r = a - b
m = a * b

print(f"\n{a}+{b}={s}")
print(f"\n{a}-{b}={r}")   
print(f"\n{a}x{b}={m}")