// ===== 80309d30 FUN_80309d30 =====

void FUN_80309d30(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  iVar1 = FUN_80255a0c();
  FUN_8022c2b0();
  uVar3 = (uint)(*(char *)(iVar1 + 0x123) != '\0');
  if (*(char *)(iVar1 + 0x125) != '\0') {
    uVar3 = 1;
  }
  if (uVar3 != *(byte *)(iVar1 + 0x124)) {
    iVar4 = iVar1;
    for (iVar2 = 0; iVar2 < *(int *)(iVar1 + 0x828); iVar2 = iVar2 + 1) {
      if ((*(char *)(iVar4 + 0xb74) != '\0') && (*(int *)(iVar4 + 0xb78) != 0)) {
        FUN_8030c3b4(*(int *)(iVar4 + 0xb78),uVar3);
      }
      iVar4 = iVar4 + 0x38;
    }
    *(char *)(iVar1 + 0x124) = (char)uVar3;
  }
  FUN_8022c2d8();
  FUN_80255a58();
  return;
}
