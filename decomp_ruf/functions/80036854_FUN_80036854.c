// ===== 80036854 FUN_80036854 =====

undefined4 * FUN_80036854(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  puVar2 = DAT_803a4ba8;
  if (DAT_803a4ba8 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  uVar1 = *DAT_803a4ba8;
  *DAT_803a4ba8 = 0;
  DAT_803a4ba8 = (undefined4 *)uVar1;
  return puVar2;
}
