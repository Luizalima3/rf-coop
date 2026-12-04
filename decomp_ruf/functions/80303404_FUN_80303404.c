// ===== 80303404 FUN_80303404 =====

void FUN_80303404(undefined4 param_1,undefined4 param_2,uint param_3,int param_4,undefined4 param_5,
                 uint param_6)

{
  int iVar1;
  char cVar3;
  int iVar2;
  bool bVar4;
  int iVar5;
  uint uVar6;
  undefined8 uVar7;
  uint auStack_58 [4];
  uint local_48;
  uint auStack_3c [4];
  int local_2c;
  
  uVar7 = FUN_80255a08();
  iVar1 = (int)((ulonglong)uVar7 >> 0x20);
  iVar5 = (int)uVar7;
  cVar3 = FUN_8030679c();
  if ((cVar3 != '\0') && (iVar2 = FUN_8030368c(iVar1,iVar5,param_3,param_4), iVar2 != 0)) {
    bVar4 = FUN_80301514(iVar5,auStack_3c);
    iVar2 = 0;
    if (bVar4) {
      iVar2 = local_2c;
    }
    if (param_6 < (uint)(iVar2 * 0xa000)) {
      bVar4 = false;
    }
    else {
      bVar4 = FUN_80301514(iVar5,auStack_58);
      uVar6 = 0;
      if (bVar4) {
        uVar6 = local_48;
      }
      FUN_80306e44(iVar1 + 0xc4,param_5,param_6,uVar6);
      bVar4 = true;
    }
    if (bVar4) {
      *(int *)(iVar1 + 0x2c) = iVar1 + 0xb8;
    }
  }
  FUN_80255a54();
  return;
}
