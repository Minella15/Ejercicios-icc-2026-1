#	Escriba un programa que imprima una ficha personal con el siguiente formato:
#   ========================
#       FICHA PERSONAL
#	========================
#	Nombre    : Juan Perez
#	Edad      : 18
#	Distrito  : Lima
#   ======================== 
    
print("Escriba los siguientes datos: \n")
nombre = input("Nombre: ")
edad = input("Edad: ")
d = input("Distrito: ")
    
print("\n========================")
print("     FICHA PERSONAL ")
print("========================")
print("Nombre   : " + nombre)
print("Edad     : " + edad)
print("Distrito : " + d)
print("========================")