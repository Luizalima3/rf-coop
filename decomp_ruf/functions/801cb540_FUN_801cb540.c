// ===== 801cb540 FUN_801cb540 =====

undefined4 FUN_801cb540(undefined4 param_1,int param_2)

{
  int iVar1;
  
  iVar1 = FUN_801cb3b8(param_1,param_2);
  return *(undefined4 *)(&DAT_8033bd50 + iVar1 * 4);
}
