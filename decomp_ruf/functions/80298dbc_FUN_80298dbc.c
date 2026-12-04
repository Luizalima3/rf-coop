// ===== 80298dbc FUN_80298dbc =====

undefined4 FUN_80298dbc(int param_1,undefined1 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined2 *puVar3;
  uint uVar4;
  
  uVar4 = 0;
  puVar3 = &DAT_8053d98c;
  do {
    if ((*(char *)((int)puVar3 + 0x119) != '\0') &&
       (iVar1 = FUN_802592d8((int)(puVar3 + 4),param_1,6), iVar1 == 0)) break;
    uVar4 = uVar4 + 1;
    puVar3 = puVar3 + 0x8e;
  } while (uVar4 < 4);
  if ((uVar4 & 0xff) == 4) {
    uVar2 = 7;
  }
  else {
    uVar2 = 0;
    *param_2 = (&DAT_8053de44)[(uVar4 & 0xff) * 0x22];
  }
  return uVar2;
}
