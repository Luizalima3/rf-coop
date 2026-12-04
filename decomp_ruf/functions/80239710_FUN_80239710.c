// ===== 80239710 FUN_80239710 =====

int FUN_80239710(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  uint uVar2;
  longlong lVar3;
  
  DAT_80571600 = 0;
  FUN_8023cad4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&LAB_80239708);
  do {
  } while (DAT_80571600 == 0);
  if ((DAT_80571600 & 1) == 0) {
    iVar1 = 0;
  }
  else {
    uVar2 = FUN_8023cab8();
    lVar3 = FUN_802302bc();
    if (((int)((ulonglong)lVar3 >> 0x20) - ((uint)((uint)lVar3 < DAT_8057162c) + DAT_80571628) ^
        0x80000000) < ((uint)lVar3 - DAT_8057162c < (DAT_800000f8 / 4000) * 100) + 0x80000000) {
      iVar1 = 0;
    }
    else {
      iVar1 = 2 - (uVar2 & 1);
    }
  }
  return iVar1;
}
