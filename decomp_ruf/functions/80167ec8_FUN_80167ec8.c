// ===== 80167ec8 FUN_80167ec8 =====

/* WARNING: Removing unreachable block (ram,0x80167f98) */

void FUN_80167ec8(undefined4 param_1,int *param_2)

{
  bool bVar1;
  uint uVar2;
  undefined4 uVar3;
  double dVar4;
  float local_28;
  int local_24;
  int local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  FUN_8016ba5c(param_1,(int)param_2);
  uVar3 = (**(code **)(*param_2 + 0x140))(param_2);
  uVar2 = countLeadingZeros(uVar3);
  FUN_800b5e28(&local_1c,param_2,uVar2 >> 5);
  bVar1 = false;
  if (((local_1c != (float)param_2[0x33d]) || (local_18 != (float)param_2[0x33e])) ||
     (local_14 != (float)param_2[0x33f])) {
    bVar1 = true;
  }
  if (bVar1) {
    local_28 = (float)param_2[0x33d];
    local_24 = param_2[0x33e];
    local_20 = param_2[0x33f];
    FUN_802343a4(&local_28,&local_1c,&local_28);
    dVar4 = FUN_80234440(&local_28);
    if (dVar4 <= (double)FLOAT_80574c00) {
      FUN_80040b64();
      FUN_800b31a0((int)param_2,0x27);
    }
  }
  return;
}
