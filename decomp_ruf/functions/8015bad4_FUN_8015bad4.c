// ===== 8015bad4 FUN_8015bad4 =====

void FUN_8015bad4(int *param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  uVar2 = 1;
  iVar1 = 0;
  uVar3 = param_1[0x5a];
  do {
    if ((uVar3 & uVar2) != 0) {
      FUN_8015b0f8(param_1);
    }
    iVar1 = iVar1 + 1;
    uVar2 = uVar2 << 1;
    param_1 = param_1 + 9;
  } while (iVar1 < 10);
  return;
}
