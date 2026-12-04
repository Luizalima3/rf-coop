// ===== 80297b2c FUN_80297b2c =====

ulonglong FUN_80297b2c(void)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = 0;
  puVar1 = &DAT_8053f03c;
  iVar3 = 2;
  while( true ) {
    if (*(char *)((int)puVar1 + 0x1a) != '\0') {
      return CONCAT44(puVar1 + 2,uVar2);
    }
    if (*(char *)((int)puVar1 + 0x36) != '\0') {
      return CONCAT44(puVar1 + 9,uVar2 + 1);
    }
    if (*(char *)((int)puVar1 + 0x52) != '\0') {
      return CONCAT44(puVar1 + 0x10,uVar2 + 2);
    }
    if (*(char *)((int)puVar1 + 0x6e) != '\0') break;
    if (*(char *)((int)puVar1 + 0x8a) != '\0') {
      return CONCAT44(puVar1 + 0x1e,uVar2 + 4);
    }
    if (*(char *)((int)puVar1 + 0xa6) != '\0') {
      return CONCAT44(puVar1 + 0x25,uVar2 + 5);
    }
    uVar2 = uVar2 + 6;
    puVar1 = puVar1 + 0x2a;
    iVar3 = iVar3 + -1;
    if (iVar3 == 0) {
      return (ulonglong)uVar2;
    }
  }
  return CONCAT44(puVar1 + 0x17,uVar2 + 3);
}
