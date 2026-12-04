// ===== 802256cc FUN_802256cc =====

void FUN_802256cc(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  uVar1 = FUN_8022e1f4();
  if ((int)uVar1 < 0) {
    if ((DAT_804dfe4c == 0) || ((DAT_804dfe4c & 0x30000000) != 0)) {
      iVar2 = FUN_802271c0();
      iVar3 = FUN_802271d8();
      uVar5 = iVar2 - iVar3;
      uVar1 = FUN_802271d8();
      if (uVar5 < 0x40001) {
        uVar4 = uVar1;
      }
      else {
        uVar4 = uVar1 + (uVar5 - 0x40000);
      }
      FUN_802277c4(uVar1,uVar5);
      FUN_80227738(uVar4,0x40000);
    }
    else {
      uVar1 = FUN_802271d8();
      if (uVar1 < DAT_804dfe4c) {
        uVar1 = FUN_802271c0();
        if (DAT_804dfe4c < uVar1) {
          iVar2 = FUN_802271d8();
          uVar5 = DAT_804dfe4c - iVar2;
          uVar1 = FUN_802271d8();
          if (uVar5 < 0x40001) {
            uVar4 = uVar1;
          }
          else {
            uVar4 = uVar1 + (uVar5 - 0x40000);
          }
          FUN_802277c4(uVar1,uVar5);
          FUN_80227738(uVar4,0x40000);
          uVar1 = DAT_804dfe50;
          uVar5 = FUN_802271c0();
          if (uVar1 < uVar5) {
            iVar2 = FUN_802271c0();
            uVar5 = iVar2 - uVar1;
            if (uVar5 < 0x40001) {
              uVar4 = uVar1;
            }
            else {
              uVar4 = uVar1 + (uVar5 - 0x40000);
            }
            FUN_802277c4(uVar1,uVar5);
            FUN_80227738(uVar4,0x40000);
          }
        }
        else {
          iVar2 = FUN_802271c0();
          iVar3 = FUN_802271d8();
          uVar5 = iVar2 - iVar3;
          uVar1 = FUN_802271d8();
          if (uVar5 < 0x40001) {
            uVar4 = uVar1;
          }
          else {
            uVar4 = uVar1 + (uVar5 - 0x40000);
          }
          FUN_802277c4(uVar1,uVar5);
          FUN_80227738(uVar4,0x40000);
        }
      }
    }
  }
  else {
    iVar2 = FUN_802271c0();
    iVar3 = FUN_802271d8();
    uVar5 = iVar2 - iVar3;
    uVar1 = FUN_802271d8();
    if (uVar5 < 0x40001) {
      uVar4 = uVar1;
    }
    else {
      uVar4 = uVar1 + (uVar5 - 0x40000);
    }
    FUN_802277c4(uVar1,uVar5);
    FUN_80227738(uVar4,0x40000);
  }
  return;
}
