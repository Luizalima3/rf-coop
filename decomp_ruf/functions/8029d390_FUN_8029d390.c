// ===== 8029d390 FUN_8029d390 =====

uint FUN_8029d390(int *param_1)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined1 uVar5;
  
  iVar4 = 0;
  if (((*(byte *)((int)param_1 + 0x76) & 8) == 0) && (*(short *)(param_1 + 6) != -1)) {
    uVar5 = *(undefined1 *)((int)param_1 + 0x7f);
    *(undefined1 *)((int)param_1 + 0x7f) = 3;
    cVar2 = FUN_802987ec(param_1 + 7,0,2,0x1e,0);
    if (cVar2 != '\x01') {
      *(undefined1 *)((int)param_1 + 0x7f) = uVar5;
    }
    uVar1 = 1;
  }
  else if (DAT_8053f264 == (code *)0x0) {
    uVar1 = 4;
  }
  else {
    iVar3 = *param_1;
    if (iVar3 == 0) {
      uVar5 = 0;
    }
    else {
      if (*(char *)(param_1 + 0x20) == '\0') {
        iVar4 = iVar3 + 0x26;
      }
      else {
        iVar4 = iVar3 + 0x10;
      }
      uVar5 = *(undefined1 *)(iVar3 + 0xf);
    }
    *(undefined1 *)((int)param_1 + 0x7f) = 4;
    uVar1 = (*DAT_8053f264)(param_1 + 7,(int)param_1 + 0x22,(int)param_1 + 0x35,iVar4,uVar5,
                            *(undefined1 *)(param_1 + 0x20));
    if ((uVar1 & 0xff) == 0) {
      *(undefined1 *)((int)param_1 + 0x7f) = 0;
      *(byte *)((int)param_1 + 0x76) = *(byte *)((int)param_1 + 0x76) | 1;
    }
  }
  return uVar1;
}
