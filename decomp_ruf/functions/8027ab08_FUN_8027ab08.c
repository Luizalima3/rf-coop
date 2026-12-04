// ===== 8027ab08 FUN_8027ab08 =====

void FUN_8027ab08(int param_1,uint param_2)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  FUN_8022c2b0();
  iVar5 = (&DAT_8050b950)[param_1];
  uVar2 = countLeadingZeros((uint)*(byte *)(iVar5 + 0x8c8));
  iVar3 = iVar5 + (uVar2 >> 5 & 0xff) * 0x60;
  cVar1 = *(char *)(iVar3 + 0xc9);
  uVar2 = iVar3 + 0xa0;
  if (cVar1 == -2) {
LAB_8027abf8:
    FUN_80004338(param_2,uVar2,0x2a);
  }
  else {
    if (cVar1 < -2) {
      if (cVar1 == -7) goto LAB_8027abf8;
    }
    else if (cVar1 == '\0') {
      uVar4 = *(uint *)(iVar5 + 0x8b8);
      if (uVar4 < 3) {
        FUN_80004338(param_2,uVar2,0x2a);
      }
      else if (uVar4 - 3 < 3) {
        FUN_80004338(param_2,uVar2,0x32);
      }
      else if (uVar4 - 6 < 3) {
        FUN_80004338(param_2,uVar2,0x36);
      }
      else {
        FUN_80004338(param_2,uVar2,0x5a);
      }
      goto LAB_8027ac84;
    }
    uVar2 = *(uint *)(iVar5 + 0x8b8);
    if (uVar2 < 3) {
      FUN_8000443c(param_2,0,0x2a);
    }
    else if (uVar2 - 3 < 3) {
      FUN_8000443c(param_2,0,0x32);
    }
    else if (uVar2 - 6 < 3) {
      FUN_8000443c(param_2,0,0x36);
    }
    else {
      FUN_8000443c(param_2,0,0x5a);
    }
    *(undefined1 *)(param_2 + 0x29) = *(undefined1 *)(iVar3 + 0xc9);
  }
LAB_8027ac84:
  FUN_8022c2d8();
  return;
}
