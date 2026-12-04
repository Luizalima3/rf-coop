// ===== 802091a4 FUN_802091a4 =====

undefined4 FUN_802091a4(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  iVar1 = FUN_80209088((char *)(param_2 + 0xbc));
  if (iVar1 != 0xffff) {
    uVar2 = (*(code *)(&PTR_FUN_80377d5c)[iVar1])(param_1,param_2);
  }
  return uVar2;
}
