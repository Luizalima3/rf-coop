// ===== 800c0a3c FUN_800c0a3c =====

undefined4 FUN_800c0a3c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0x1a;
  *(undefined4 *)(param_1 + 0x90) = DAT_804890c8;
  *(undefined4 *)(param_1 + 0x94) = DAT_804890cc;
  *(undefined4 *)(param_1 + 0x98) = DAT_804890d0;
  iVar1 = DAT_80571140;
  if (DAT_80571140 != 0) {
    *(undefined4 *)(DAT_80571140 + 0x90) = DAT_804890c8;
    *(undefined4 *)(iVar1 + 0x94) = DAT_804890cc;
    *(undefined4 *)(iVar1 + 0x98) = DAT_804890d0;
  }
  if (*(int *)(param_1 + 0x110) != 0) {
    uVar2 = 0;
    FUN_800c4f2c();
  }
  return uVar2;
}
