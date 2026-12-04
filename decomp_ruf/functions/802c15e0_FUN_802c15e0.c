// ===== 802c15e0 FUN_802c15e0 =====

void FUN_802c15e0(int *param_1)

{
  int iVar1;
  
  FUN_80226a70(param_1 + 0x68);
  iVar1 = 0;
  do {
    FUN_80226a70(param_1);
    iVar1 = iVar1 + 1;
    param_1 = param_1 + 0x1a;
  } while (iVar1 < 4);
  return;
}
