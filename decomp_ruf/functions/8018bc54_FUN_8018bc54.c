// ===== 8018bc54 FUN_8018bc54 =====

undefined4 FUN_8018bc54(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 1;
  DAT_8057118c = DAT_8057118c & 0xffffffdf;
  iVar1 = FUN_80255850((int *)(param_1 + 0x38));
  if (iVar1 != 0) {
    uVar2 = FUN_802558bc(param_1);
  }
  return uVar2;
}
