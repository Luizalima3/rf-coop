// ===== 802258a8 FUN_802258a8 =====

void FUN_802258a8(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  uVar1 = FUN_8022e1f4();
  if ((int)uVar1 < 0) {
    if ((DAT_804dfe4c == 0) || ((DAT_804dfe4c & 0x30000000) != 0x10000000)) {
      iVar2 = FUN_802271b8();
      iVar3 = FUN_802271d0();
      uVar5 = iVar2 - iVar3;
      uVar1 = FUN_802271d0();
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
      uVar1 = FUN_802271d0();
      if (uVar1 < DAT_804dfe4c) {
        uVar1 = FUN_802271b8();
        if (DAT_804dfe4c < uVar1) {
          iVar2 = FUN_802271d0();
          uVar5 = DAT_804dfe4c - iVar2;
          uVar1 = FUN_802271d0();
          if (uVar5 < 0x40001) {
            uVar4 = uVar1;
          }
          else {
            uVar4 = uVar1 + (uVar5 - 0x40000);
          }
          FUN_802277c4(uVar1,uVar5);
          FUN_80227738(uVar4,0x40000);
          uVar1 = DAT_804dfe50;
          uVar5 = FUN_802271b8();
          if (uVar1 < uVar5) {
            iVar2 = FUN_802271b8();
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
          iVar2 = FUN_802271b8();
          iVar3 = FUN_802271d0();
          uVar5 = iVar2 - iVar3;
          uVar1 = FUN_802271d0();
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
    iVar2 = FUN_802271b8();
    iVar3 = FUN_802271d0();
    uVar5 = iVar2 - iVar3;
    uVar1 = FUN_802271d0();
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
