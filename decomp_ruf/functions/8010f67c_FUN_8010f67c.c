// ===== 8010f67c FUN_8010f67c =====

void FUN_8010f67c(undefined8 param_1,undefined8 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  
  iVar1 = FUN_800a7460();
  iVar3 = 0;
  FUN_800a74e4(0xffffffff,0xffffffff);
  FUN_800a7528(0xffffffff,0xffffffff);
  uVar2 = FUN_800a7e80(iVar1,0xffffffff,0xffffffff);
  uVar5 = FUN_8014dadc(iVar1,6,1);
  if (param_4 == 0x186a1) {
LAB_8010f76c:
    iVar4 = FUN_8014da9c(iVar1,4);
    if (iVar4 == 0) {
      if (uVar2 == 0) {
        iVar4 = 3;
        iVar3 = 2;
      }
      else {
        iVar4 = 7;
        iVar3 = 6;
      }
    }
    else {
      iVar4 = 2;
    }
    uVar5 = FUN_8014dadc(iVar1,4,1);
  }
  else {
    if (param_4 < 0x186a1) {
      if (99999 < param_4) {
        iVar3 = FUN_8014da9c(iVar1,5);
        if (iVar3 == 0) {
          if (uVar2 == 0) {
            iVar4 = 9;
            iVar3 = 9;
          }
          else {
            iVar4 = 0xb;
            iVar3 = 0xb;
          }
        }
        else {
          iVar4 = 3;
          iVar3 = 1;
        }
        uVar5 = FUN_8014dadc(iVar1,5,1);
        goto LAB_8010f7c8;
      }
    }
    else {
      if (param_4 == 0x186a4) goto LAB_8010f76c;
      if (param_4 < 0x186a4) {
        iVar4 = -2;
        iVar3 = -1;
        goto LAB_8010f7c8;
      }
    }
    iVar4 = 1;
  }
LAB_8010f7c8:
  uVar5 = FUN_800a79b4(uVar5,param_2,iVar4);
  FUN_800a79fc(uVar5,param_2,iVar3);
  return;
}
