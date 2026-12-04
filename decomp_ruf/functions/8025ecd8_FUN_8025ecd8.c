// ===== 8025ecd8 FUN_8025ecd8 =====

undefined4 FUN_8025ecd8(char *param_1,char *param_2)

{
  bool bVar1;
  int iVar2;
  char cVar3;
  char cVar4;
  
  do {
    cVar3 = *param_1;
    bVar1 = false;
    param_1 = param_1 + 1;
    iVar2 = (int)cVar3;
    if ((iVar2 < 0) || (0xff < iVar2)) {
      bVar1 = true;
    }
    if (!bVar1) {
      cVar3 = *(char *)(*(int *)(PTR_DAT_8038ed00 + 0x10) + iVar2);
    }
    cVar4 = *param_2;
    bVar1 = false;
    param_2 = param_2 + 1;
    iVar2 = (int)cVar4;
    if ((iVar2 < 0) || (0xff < iVar2)) {
      bVar1 = true;
    }
    if (!bVar1) {
      cVar4 = *(char *)(*(int *)(PTR_DAT_8038ed00 + 0x10) + iVar2);
    }
    if (cVar3 < cVar4) {
      return 0xffffffff;
    }
    if (cVar4 < cVar3) {
      return 1;
    }
  } while (cVar3 != '\0');
  return 0;
}
