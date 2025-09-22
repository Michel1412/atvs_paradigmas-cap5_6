# Em Python, a tipagem é dinâmica:

num = 10          # num é um inteiro
print(num + 5)    # Saída: 15

num = 'dez'       # num agora é uma string
try:
    print(num + 5)    # Vai gerar um erro, pois não é possível somar string e inteiro
except TypeError as e:
    print(f"Erro: {e}")