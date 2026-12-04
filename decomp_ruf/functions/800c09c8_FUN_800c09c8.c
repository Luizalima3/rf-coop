// ===== 800c09c8 FUN_800c09c8 =====

undefined4 FUN_800c09c8(void)

{
  bool bVar1;
  uint uVar2;
  undefined4 uVar3;
  
  bVar1 = true;
  uVar3 = 0x1e;
  if (((DAT_80499094 & 0x20) == 0) && (uVar2 = FUN_801a8f18(-0x7fb61ec0,0x20), uVar2 == 0)) {
    bVar1 = false;
  }
  if (!bVar1) {
    uVar3 = 0;
  }
  return uVar3;
}
