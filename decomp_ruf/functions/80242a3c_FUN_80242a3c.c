// ===== 80242a3c FUN_80242a3c =====

int FUN_80242a3c(int param_1)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  
  if (DAT_80571774 != 0) {
    DAT_80571774 = 0;
    FUN_8026538c(-0x7fdbd4fc);
  }
  if (param_1 == 0) {
    iVar3 = 0;
    bVar1 = false;
    if ((DAT_80571790 == 0) && (DAT_80570b44 == 0x20)) {
      bVar1 = true;
    }
    if ((bVar1) && (uVar2 = FUN_80264c18(), uVar2 == 0)) {
      iVar3 = 1;
    }
    if ((DAT_80571770 == 0) && (iVar3 != 0)) {
      DAT_80571770 = FUN_80242198(0xf0000000);
      iVar3 = 0;
    }
  }
  else {
    iVar3 = 1;
    DAT_80571770 = 0;
  }
  return iVar3;
}
