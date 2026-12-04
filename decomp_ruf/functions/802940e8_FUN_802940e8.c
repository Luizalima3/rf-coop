// ===== 802940e8 FUN_802940e8 =====

undefined2 FUN_802940e8(int param_1)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 *puVar3;
  uint uVar4;
  
  uVar4 = 0;
  puVar3 = &DAT_8053d98c;
  do {
    if ((*(char *)((int)puVar3 + 0x119) != '\0') &&
       (iVar1 = FUN_802592d8((int)(puVar3 + 4),param_1,6), iVar1 == 0)) goto LAB_80294150;
    uVar4 = uVar4 + 1;
    puVar3 = puVar3 + 0x8e;
  } while (uVar4 < 4);
  puVar3 = (undefined2 *)0x0;
LAB_80294150:
  if (puVar3 == (undefined2 *)0x0) {
    uVar2 = 0xffff;
  }
  else {
    uVar2 = *puVar3;
  }
  return uVar2;
}
