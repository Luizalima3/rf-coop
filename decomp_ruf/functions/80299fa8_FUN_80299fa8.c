// ===== 80299fa8 FUN_80299fa8 =====

void FUN_80299fa8(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  
  puVar3 = &DAT_8053f1ac;
  uVar2 = 0;
  do {
    if ((*(char *)((int)puVar3 + 0xd) != '\0') &&
       (iVar1 = FUN_802592d8((int)(puVar3 + 10),param_1,6), iVar1 == 0)) {
      FUN_80299ef0(uVar2 & 0xffff);
    }
    uVar2 = uVar2 + 1;
    puVar3 = puVar3 + 0xd;
  } while (uVar2 < 3);
  return;
}
