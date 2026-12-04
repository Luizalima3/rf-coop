// ===== 8008f8e8 FUN_8008f8e8 =====

undefined4 FUN_8008f8e8(int *param_1)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  
  iVar3 = *param_1;
  cVar1 = *(char *)(iVar3 + 1);
  if ((byte)(cVar1 - 1U) < 2) {
    if (*(char *)(iVar3 + 3) == '\x04') {
      if (cVar1 != '\x01') {
        return 1;
      }
      if (*(char *)(iVar3 + 2) != '\x0f') {
        return 1;
      }
    }
  }
  else if ((cVar1 == '\x03') &&
          (((bVar2 = *(byte *)(iVar3 + 2), bVar2 < 0x10 && (4 < bVar2)) ||
           ((byte)(bVar2 - 0x10) < 2)))) {
    return 1;
  }
  return 0;
}
