import sys
thousand = {0:'', 1:'M', 2:'MM', 3:'MMM'}
hundred = {0:'', 1:'C', 2:'CC', 3:'CCC', 4:'CD', 5:'D', 6:'DC', 7:'DCC', 8:'DCCC', 9:'CM'}
ten = {0:'', 1:'X', 2:'XX', 3:'XXX', 4:'XL', 5:'L', 6:'LX', 7:'LXX', 8:'LXXX', 9:'XC'}
digit = {0:'', 1:'I', 2:'II', 3:'III', 4:'IV', 5:'V', 6:'VI', 7:'VII', 8:'VIII', 9:'IX'}

RomanNumbers = set()
for i in range(0, 4000):
    _1_ = i % 10
    _2_ = (i // 10) % 10
    _3_ = (i // 100) % 10
    _4_ = (i // 1000) % 10
    RomanNumbers.add(''.join([thousand[_4_], hundred[_3_], ten[_2_], digit[_1_]]))
input_data = sys.stdin.read().split()
for s in input_data[1:]: 
    if s:print('Yes' if s.upper().strip() in RomanNumbers else 'No')
