// ===== 8004be48 FUN_8004be48 =====

int FUN_8004be48(int *param_1)

{
  bool bVar1;
  int iVar2;
  
  iVar2 = DAT_803c62dc;
  while( true ) {
    if (iVar2 == 0) {
      return 0;
    }
    if (param_1[4] == *(int *)(iVar2 + 0x20)) {
      bVar1 = false;
      if ((((*param_1 == *(int *)(iVar2 + 0x10)) && (param_1[1] == *(int *)(iVar2 + 0x14))) &&
          (param_1[2] == *(int *)(iVar2 + 0x18))) && (param_1[3] == *(int *)(iVar2 + 0x1c))) {
        bVar1 = true;
      }
    }
    else {
      bVar1 = false;
    }
    if (bVar1) break;
    iVar2 = *(int *)(iVar2 + 0x28);
  }
  return iVar2;
}
