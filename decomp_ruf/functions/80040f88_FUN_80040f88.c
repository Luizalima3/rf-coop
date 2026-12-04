// ===== 80040f88 FUN_80040f88 =====

void FUN_80040f88(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  
  if (DAT_80571020 == '\0') {
    iVar1 = FUN_802271c8();
    uVar2 = FUN_802271b0();
    iVar3 = FUN_802271d0();
    uVar4 = FUN_802271b8();
    DAT_80571018 = FUN_80040f10(iVar1,uVar2,&DAT_80570678);
    uRam8057101c = FUN_80040f10(iVar3,uVar4,&DAT_80570680);
    DAT_80571020 = '\x01';
  }
  return;
}
