// ===== 80081be0 FUN_80081be0 =====

void FUN_80081be0(void)

{
  uint uVar1;
  undefined2 uVar2;
  
  uVar1 = (uint)DAT_80499088 + DAT_8049e14c;
  if ((int)uVar1 < 1) {
    uVar1 = 0;
  }
  if (0xfffe < (int)uVar1) {
    uVar1 = 0xffff;
  }
  if ((int)uVar1 < 1) {
    uVar1 = 100;
  }
  uVar2 = (undefined2)uVar1;
  if ((uint)DAT_8049908a <= (uVar1 & 0xffff)) {
    return;
  }
  if (0xfffe < (uVar1 & 0xffff)) {
    uVar2 = 0xffff;
  }
  DAT_8049908a = uVar2;
  return;
}
