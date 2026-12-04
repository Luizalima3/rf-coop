// ===== 80297be4 FUN_80297be4 =====

ulonglong FUN_80297be4(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  
  if (param_1 != 0) {
    iVar1 = (param_1 + 0x7fac0fbc) / 0x1c + (param_1 + 0x7fac0fbc >> 0x1f);
    uVar3 = (iVar1 - (iVar1 >> 0x1f)) + 1U & 0xffff;
    iVar1 = 0xc - uVar3;
    puVar2 = &DAT_8053f03c + uVar3 * 7;
    if (uVar3 < 0xc) {
      do {
        if (*(char *)((int)puVar2 + 0x1a) != '\0') {
          return CONCAT44(puVar2 + 2,uVar3);
        }
        uVar3 = uVar3 + 1;
        puVar2 = puVar2 + 7;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    }
    return (ulonglong)uVar3;
  }
  uVar3 = 0;
  puVar2 = &DAT_8053f03c;
  iVar1 = 2;
  while( true ) {
    if (*(char *)((int)puVar2 + 0x1a) != '\0') {
      return CONCAT44(puVar2 + 2,uVar3);
    }
    if (*(char *)((int)puVar2 + 0x36) != '\0') {
      return CONCAT44(puVar2 + 9,uVar3 + 1);
    }
    if (*(char *)((int)puVar2 + 0x52) != '\0') {
      return CONCAT44(puVar2 + 0x10,uVar3 + 2);
    }
    if (*(char *)((int)puVar2 + 0x6e) != '\0') break;
    if (*(char *)((int)puVar2 + 0x8a) != '\0') {
      return CONCAT44(puVar2 + 0x1e,uVar3 + 4);
    }
    if (*(char *)((int)puVar2 + 0xa6) != '\0') {
      return CONCAT44(puVar2 + 0x25,uVar3 + 5);
    }
    uVar3 = uVar3 + 6;
    puVar2 = puVar2 + 0x2a;
    iVar1 = iVar1 + -1;
    if (iVar1 == 0) {
      return (ulonglong)uVar3;
    }
  }
  return CONCAT44(puVar2 + 0x17,uVar3 + 3);
}
