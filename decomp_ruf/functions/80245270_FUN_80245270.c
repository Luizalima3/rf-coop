// ===== 80245270 FUN_80245270 =====

void FUN_80245270(int *param_1,int *param_2,short *param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *param_1;
  iVar1 = iVar2 / 0x60 + (iVar2 >> 0x1f);
  iVar1 = iVar1 - (iVar1 >> 0x1f);
  if (iVar1 == 0) {
    *param_1 = 0;
    *param_2 = 0;
    *param_3 = 0;
    return;
  }
  if (0x14 < iVar1) {
    iVar1 = 0x14;
  }
  if (iVar1 < -0x14) {
    iVar1 = -0x14;
  }
  *param_2 = iVar2;
  *param_1 = *param_1 + iVar1 * -0x60;
  *param_3 = -(short)iVar1;
  return;
}
