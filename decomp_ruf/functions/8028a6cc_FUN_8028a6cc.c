// ===== 8028a6cc FUN_8028a6cc =====

undefined4 * FUN_8028a6cc(uint param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  uVar1 = FUN_8028b77c();
  puVar3 = (undefined4 *)0x0;
  if (((uVar1 & 0xff) < 8) && (param_1 < 4)) {
    FUN_8028b7a8();
    puVar2 = (undefined4 *)(&DAT_80539988)[(uVar1 & 0xff) * 4 + (param_1 & 0xff)];
    if (puVar2 != (undefined4 *)0x0) {
      puVar3 = puVar2 + 2;
      (&DAT_80539988)[(uVar1 & 0xff) * 4 + (param_1 & 0xff)] = *puVar2;
      *puVar2 = 0;
      *(undefined1 *)((int)puVar2 + 6) = 1;
    }
    FUN_8028b784();
  }
  else {
    puVar3 = (undefined4 *)0x0;
  }
  return puVar3;
}
