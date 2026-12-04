// ===== 8020bdf4 FUN_8020bdf4 =====

void FUN_8020bdf4(undefined4 *param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = FUN_8020bbac(param_2,param_3,param_4);
  uVar1 = DAT_804890cc;
  if (iVar2 == 0) {
    *param_1 = DAT_804890c8;
    param_1[1] = uVar1;
    param_1[2] = DAT_804890d0;
  }
  else {
    iVar2 = *(int *)(param_2 + 4) + param_3 * 0x370 + param_4 * 0x2c;
    uVar1 = *(undefined4 *)(iVar2 + 0x28);
    *param_1 = *(undefined4 *)(iVar2 + 0x24);
    param_1[1] = uVar1;
    param_1[2] = *(undefined4 *)(iVar2 + 0x2c);
  }
  return;
}
