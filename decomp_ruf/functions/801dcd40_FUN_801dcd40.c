// ===== 801dcd40 FUN_801dcd40 =====

void FUN_801dcd40(uint *param_1)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = 0;
  do {
    uVar1 = FUN_801dcacc(param_1);
    if (uVar1 != 0) {
      uVar1 = FUN_80320fe4((int *)*param_1);
      if (uVar1 == 0) {
        FUN_801dca64(param_1);
      }
      else {
        FUN_801dcae0(param_1);
      }
    }
    iVar2 = iVar2 + 1;
    param_1 = param_1 + 5;
  } while (iVar2 < 0x80);
  return;
}
