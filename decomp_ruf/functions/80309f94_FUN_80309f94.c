// ===== 80309f94 FUN_80309f94 =====

void FUN_80309f94(double param_1,int param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  
  FUN_8022c2b0();
  iVar1 = param_2;
  for (iVar2 = 0; iVar2 < *(int *)(param_2 + 0x828); iVar2 = iVar2 + 1) {
    if (param_3 == 0) break;
    if ((param_3 & 1) != 0) {
      *(float *)(iVar1 + 0xba4) = (float)param_1;
    }
    param_3 = param_3 >> 1;
    iVar1 = iVar1 + 0x38;
  }
  FUN_8022c2d8();
  return;
}
