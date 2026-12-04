// ===== 8013dcb0 FUN_8013dcb0 =====

void FUN_8013dcb0(int param_1)

{
  int iVar1;
  
  if ((((uint)DAT_8049912a == *(uint *)(param_1 + 0x25c)) && (DAT_8049912e != 0x21)) &&
     (iVar1 = FUN_800a4500((uint)DAT_8049912e), iVar1 != 0)) {
    *(undefined4 *)(iVar1 + 0xb20) = 0;
  }
  FUN_8013e23c(param_1);
  FUN_80093a5c(param_1);
  return;
}
