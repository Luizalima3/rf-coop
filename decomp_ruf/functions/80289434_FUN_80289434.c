// ===== 80289434 FUN_80289434 =====

undefined4 FUN_80289434(void)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0xffffffff;
  iVar1 = FUN_80287bc4();
  if (iVar1 != 0) {
    FUN_8022c2b0();
    if ((*(char *)(iVar1 + 0x5b) == '\x01') || (*(char *)(iVar1 + 0x5b) == '\x03')) {
      uVar2 = 1;
    }
    else {
      uVar2 = 0;
    }
    FUN_8022c2d8();
  }
  return uVar2;
}
