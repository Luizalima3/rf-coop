// ===== 802591b4 FUN_802591b4 =====

uint FUN_802591b4(uint param_1,uint param_2,uint param_3)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  
  iVar1 = countLeadingZeros(param_1 ^ param_2);
  iVar1 = param_1 << iVar1;
  if (param_3 < 0x20) {
    if (iVar1 < 0) {
      puVar3 = (undefined1 *)(param_2 + param_3);
      puVar2 = (undefined1 *)(param_1 + param_3);
      iVar1 = param_3 + 1;
      while (iVar1 = iVar1 + -1, iVar1 != 0) {
        puVar3 = puVar3 + -1;
        puVar2 = puVar2 + -1;
        *puVar2 = *puVar3;
      }
    }
    else {
      puVar3 = (undefined1 *)(param_2 - 1);
      puVar2 = (undefined1 *)(param_1 - 1);
      iVar1 = param_3 + 1;
      while (iVar1 = iVar1 + -1, iVar1 != 0) {
        puVar3 = puVar3 + 1;
        puVar2 = puVar2 + 1;
        *puVar2 = *puVar3;
      }
    }
  }
  else if (((param_1 ^ param_2) & 3) == 0) {
    if (iVar1 < 0) {
      FUN_802593e0(param_1,param_2,param_3);
    }
    else {
      FUN_80259324(param_1,param_2,param_3);
    }
  }
  else if (iVar1 < 0) {
    FUN_80259548(param_1,param_2,param_3);
  }
  else {
    FUN_80259488(param_1,param_2,param_3);
  }
  return param_1;
}
