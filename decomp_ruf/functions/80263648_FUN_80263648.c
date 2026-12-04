// ===== 80263648 FUN_80263648 =====

void FUN_80263648(void)

{
  int iVar1;
  undefined8 uVar2;
  
  uVar2 = FUN_80255a08();
  iVar1 = (int)((ulonglong)uVar2 >> 0x20);
  FUN_8022c2b0();
  *(int *)(&DAT_80500a30 + iVar1 * 0x40) = (int)uVar2;
  if (iVar1 == 2) {
    FUN_80262ec4(0,(int *)&DAT_80500a30);
  }
  else {
    FUN_80262ec4(iVar1,(int *)(&DAT_80500a30 + iVar1 * 0x40));
  }
  FUN_8022c2d8();
  FUN_80255a54();
  return;
}
