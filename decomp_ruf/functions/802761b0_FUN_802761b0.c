// ===== 802761b0 FUN_802761b0 =====

undefined4 FUN_802761b0(int param_1,char *param_2,int *param_3)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_80275d08(param_1,param_2);
  iVar2 = *(int *)(param_1 + 4);
  if (((int)uVar1 < 0) || ((*(uint *)(iVar2 + uVar1 * 0xc) & 0xff000000) == 0)) {
    return 0;
  }
  param_3[1] = uVar1;
  *param_3 = param_1;
  param_3[2] = uVar1 + 1;
  param_3[3] = *(int *)(iVar2 + uVar1 * 0xc + 8);
  return 1;
}
