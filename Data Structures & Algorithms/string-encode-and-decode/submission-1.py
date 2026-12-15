class Solution:

    def encode(self, strs: List[str]) -> str:
        res = ""
        for st in strs: 
            res += str(len(st))
            res += '#'
            res += st
        return res



    def decode(self, s: str) -> List[str]:
        lis = []
        cur = 0
        n = len(s)
    
        while(cur < n): 
            num = ""
            while(s[cur] != '#'):
               num += s[cur]
               cur += 1
            
            cur += 1
            sz = int(num)
            lis.append(s[cur: cur + sz])
            cur += sz
        return lis
