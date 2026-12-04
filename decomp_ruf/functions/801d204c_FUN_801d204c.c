// ===== 801d204c FUN_801d204c =====

undefined4 FUN_801d204c(int *param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = param_1[0xd3];
  if ((iVar1 == param_2) && (param_3 == 0)) {
    uVar2 = 1;
  }
  else if ((iVar1 == 7) && (param_3 == 0)) {
    uVar2 = 0;
  }
  else if ((param_2 < iVar1) && (param_3 == 0)) {
    uVar2 = 0;
  }
  else {
    param_1[0xe0] = 0;
    (**(code **)(*param_1 + 0x1a8))(param_1,0);
    FUN_801d1fd8((int)param_1,0);
    param_1[0xdb] = 0;
    param_1[0xdc] = 0;
    param_1[0xdd] = param_4;
    param_1[0xd3] = param_2;
    iVar1 = *(int *)(&DAT_80373f0c + param_2 * 0xc);
    param_1[0xd5] = *(int *)(&DAT_80373f08 + param_2 * 0xc);
    param_1[0xd6] = iVar1;
    param_1[0xd7] = (int)(&PTR_LAB_80373f10)[param_2 * 3];
    FUN_802558bc((int)param_1);
    uVar2 = 1;
  }
  return uVar2;
}
