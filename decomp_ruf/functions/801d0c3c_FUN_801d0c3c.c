// ===== 801d0c3c FUN_801d0c3c =====

void FUN_801d0c3c(int *param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  
  iVar1 = param_1[0xd3];
  if ((((iVar1 != param_2) || (param_3 != 0)) && ((iVar1 != 8 || (param_3 != 0)))) &&
     ((iVar1 <= param_2 || (param_3 != 0)))) {
    param_1[0xe9] = 0;
    (**(code **)(*param_1 + 0x1a8))(param_1,0);
    FUN_801d1928((int)param_1,0);
    FUN_801d0bc8((int)param_1,0);
    param_1[0xdb] = 0;
    param_1[0xdc] = 0;
    param_1[0xea] = param_4;
    param_1[0xeb] = param_5;
    param_1[0xd3] = param_2;
    iVar1 = *(int *)(&DAT_80373e50 + param_2 * 0xc);
    param_1[0xd5] = *(int *)(&DAT_80373e4c + param_2 * 0xc);
    param_1[0xd6] = iVar1;
    param_1[0xd7] = (int)(&PTR_LAB_80373e54)[param_2 * 3];
    FUN_802558bc((int)param_1);
  }
  return;
}
