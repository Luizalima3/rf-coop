// ===== 802c03e4 FUN_802c03e4 =====

undefined4 FUN_802c03e4(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  byte bVar4;
  int iVar3;
  
  if ((*(byte *)(param_1 + 0xcf) & 1) == 0) {
    uVar1 = 0;
  }
  else {
    iVar2 = *(int *)(param_1 + 0xc);
    if (iVar2 == 0) {
      uVar1 = 1;
    }
    else if ((*(byte *)(iVar2 + 0xcf) & 1) == 0) {
      uVar1 = 0;
    }
    else {
      iVar2 = *(int *)(iVar2 + 0xc);
      if (iVar2 == 0) {
        uVar1 = 1;
      }
      else if ((*(byte *)(iVar2 + 0xcf) & 1) == 0) {
        uVar1 = 0;
      }
      else {
        iVar2 = *(int *)(iVar2 + 0xc);
        if (iVar2 == 0) {
          uVar1 = 1;
        }
        else if ((*(byte *)(iVar2 + 0xcf) & 1) == 0) {
          uVar1 = 0;
        }
        else {
          iVar2 = *(int *)(iVar2 + 0xc);
          if (iVar2 == 0) {
            uVar1 = 1;
          }
          else {
            bVar4 = FUN_802c04e4(iVar2);
            if (bVar4 == 0) {
              uVar1 = 0;
            }
            else {
              iVar3 = FUN_802c04f0(iVar2);
              if (iVar3 == 0) {
                uVar1 = 1;
              }
              else {
                iVar2 = FUN_802c04f0(iVar2);
                uVar1 = FUN_802c03e4(iVar2);
              }
            }
          }
        }
      }
    }
  }
  return uVar1;
}
