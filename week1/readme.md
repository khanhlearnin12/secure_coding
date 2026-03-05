### 測試 1：一般
- 輸入: 
    - Theo
- 輸出: 
    - Original: Theo
    - Uppercase: THEO

### 測試 2：含空白（但注意：陣列只有 12）
- 輸入: 
    - Theo Blackwell
- 可能輸出（因為最多只能讀 11 字元）:
    - Original: Theo Blackwe
    - Uppercase: THEO BLACKWE
（後面會被截斷，這是安全的「截斷」不是溢位）

### 測試 3：超長輸入（安全截斷，不會爆）
- 輸入: 
    - abcdefghijklmnop
- 輸出: 
    - Original: abcdefghijk
    - Uppercase: ABCDEFGHIJK