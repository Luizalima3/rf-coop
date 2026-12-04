// ===== 802e6b04 FUN_802e6b04 =====

void FUN_802e6b04(undefined4 *param_1,short *param_2)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  undefined4 local_8;
  
  sVar1 = *param_2;
  if (sVar1 < 0) {
    sVar2 = 0;
  }
  else {
    sVar2 = 0xff;
    if (sVar1 < 0x100) {
      sVar2 = sVar1;
    }
  }
  sVar1 = param_2[1];
  if (sVar1 < 0) {
    sVar3 = 0;
  }
  else {
    sVar3 = 0xff;
    if (sVar1 < 0x100) {
      sVar3 = sVar1;
    }
  }
  sVar1 = param_2[2];
  if (sVar1 < 0) {
    sVar4 = 0;
  }
  else {
    sVar4 = 0xff;
    if (sVar1 < 0x100) {
      sVar4 = sVar1;
    }
  }
  sVar1 = param_2[3];
  if (sVar1 < 0) {
    sVar5 = 0;
  }
  else {
    sVar5 = 0xff;
    if (sVar1 < 0x100) {
      sVar5 = sVar1;
    }
  }
  local_8 = CONCAT31(CONCAT21(CONCAT11((char)sVar2,(char)sVar3),(char)sVar4),(char)sVar5);
  *param_1 = local_8;
  return;
}
