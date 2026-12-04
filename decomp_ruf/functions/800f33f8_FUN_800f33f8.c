// ===== 800f33f8 FUN_800f33f8 =====

void FUN_800f33f8(int *param_1,uint param_2,int param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_8007dad4(param_1[0x2b]);
  piVar2 = (int *)FUN_800f2a0c(*(int *)(iVar1 + 0xc));
  if ((uint)piVar2[1] <= param_2) {
    param_2 = 0;
  }
  param_1[0x4e] = (uint)*(byte *)(*piVar2 + param_2 * 0x24);
  if ((param_2 != param_1[0x40]) && (param_1[0x83] != -1)) {
    FUN_801206f4(-0x7fb46180,param_1[0x83]);
    param_1[0x83] = -1;
  }
  FUN_80064c6c(param_1,param_2,param_3,param_4);
  return;
}
