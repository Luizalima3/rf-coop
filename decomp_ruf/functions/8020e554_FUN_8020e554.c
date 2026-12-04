// ===== 8020e554 FUN_8020e554 =====

void FUN_8020e554(uint param_1,undefined4 param_2)

{
  int iVar1;
  
  if (param_1 < 0x23) {
    iVar1 = (&DAT_804df9e0)[param_1];
  }
  else {
    iVar1 = 0;
  }
  if (iVar1 == 0) {
    return;
  }
  *(undefined4 *)(iVar1 + 0x74) = param_2;
  return;
}
