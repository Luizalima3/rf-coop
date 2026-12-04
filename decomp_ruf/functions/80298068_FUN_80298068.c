// ===== 80298068 FUN_80298068 =====

uint * FUN_80298068(uint param_1)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  int iVar4;
  
  puVar3 = &DAT_8053f03c;
  uVar1 = 0xffffffff;
  puVar2 = &DAT_8053f03c;
  iVar4 = 0xc;
  do {
    if (*(char *)((int)puVar3 + 0x1a) == '\0') {
      FUN_8000443c((int)puVar3,0,0x1c);
      FUN_80004338((int)puVar3 + 10,param_1,6);
      *(undefined1 *)((int)puVar3 + 0x1a) = 1;
      return puVar3;
    }
    if (*puVar3 < uVar1) {
      uVar1 = *puVar3;
      puVar2 = puVar3;
    }
    puVar3 = puVar3 + 7;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  if (DAT_8053f014 != (code *)0x0) {
    (*DAT_8053f014)(puVar2 + 2,0);
  }
  FUN_8000443c((int)puVar2,0,0x1c);
  FUN_80004338((int)puVar2 + 10,param_1,6);
  *(undefined1 *)((int)puVar2 + 0x1a) = 1;
  return puVar2;
}
