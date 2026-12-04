// ===== 8029a140 FUN_8029a140 =====

void FUN_8029a140(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  
  puVar3 = &DAT_8053f1ac;
  uVar2 = 0;
  do {
    if ((*(short *)(puVar3 + 2) != 0) &&
       ((param_1 == 0 ||
        ((iVar1 = FUN_802592d8((int)(puVar3 + 10),param_1,6), iVar1 == 0 &&
         (*(char *)((int)puVar3 + 0xd) != '\0')))))) {
      *(undefined2 *)(puVar3 + 2) = 0;
      puVar3[4] = 0;
      (*(code *)puVar3[1])(uVar2 & 0xffff);
    }
    uVar2 = uVar2 + 1;
    puVar3 = puVar3 + 0xd;
  } while (uVar2 < 3);
  return;
}
