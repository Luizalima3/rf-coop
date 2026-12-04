// ===== 8010d284 FUN_8010d284 =====

undefined4 FUN_8010d284(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar1 = FUN_8010d278((uint)DAT_80492824,(uint)DAT_80492825);
  iVar2 = FUN_8010d278(4,0x3b);
  iVar3 = FUN_8010d278(0,0x3b);
  if ((iVar3 < iVar1) && (iVar1 <= iVar2)) {
    iVar2 = FUN_8010d278(2,0x3b);
    if (iVar2 < iVar1) {
      uVar4 = 5;
    }
    else {
      iVar2 = FUN_8010d278(0,0x3b);
      if (iVar2 < iVar1) {
        uVar4 = 4;
      }
      else {
        uVar4 = 3;
      }
    }
  }
  else {
    uVar4 = 3;
  }
  return uVar4;
}
