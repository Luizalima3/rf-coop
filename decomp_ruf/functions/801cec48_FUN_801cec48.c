// ===== 801cec48 FUN_801cec48 =====

void FUN_801cec48(int param_1,undefined4 *param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xd34);
  if ((&DAT_8035616c)[iVar1] == 0) {
    FUN_800d783c(iVar1,param_2,&DAT_804b15c0,(float *)&DAT_804890c8);
    return;
  }
  FUN_800d7768(iVar1,param_2,&DAT_804b15c0,(float *)&DAT_804890c8);
  return;
}
