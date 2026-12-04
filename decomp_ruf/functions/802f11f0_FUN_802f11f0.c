// ===== 802f11f0 FUN_802f11f0 =====

void FUN_802f11f0(undefined4 param_1,undefined4 param_2,int *param_3)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined8 uVar7;
  int local_38 [2];
  undefined4 local_30;
  uint uStack_2c;
  undefined4 local_28;
  uint uStack_24;
  
  uVar7 = FUN_80255a0c();
  iVar3 = (int)((ulonglong)uVar7 >> 0x20);
  iVar5 = (int)uVar7;
  iVar4 = iVar5 * 0x10;
  iVar6 = iVar3 + iVar4;
  if (*(int *)(iVar6 + 0x60) < *(int *)(iVar6 + 0x5c)) {
    FUN_802f1550();
  }
  fVar2 = FLOAT_8057753c;
  if ((int)*(uint *)(iVar6 + 0x60) < (int)*(uint *)(iVar6 + 0x5c)) {
    uStack_2c = *(uint *)(iVar6 + 0x60) ^ 0x80000000;
    uStack_24 = *(uint *)(iVar6 + 0x5c) ^ 0x80000000;
    local_30 = 0x43300000;
    fVar1 = *(float *)(iVar3 + iVar4 + 0x54);
    local_28 = 0x43300000;
    fVar1 = fVar1 + ((float)((double)CONCAT44(0x43300000,uStack_2c) - DOUBLE_80577540) *
                    (*(float *)(iVar3 + iVar4 + 0x58) - fVar1)) /
                    (float)((double)CONCAT44(0x43300000,uStack_24) - DOUBLE_80577540);
  }
  else {
    fVar1 = *(float *)(iVar3 + iVar4 + 0x58);
  }
  iVar4 = iVar3 + iVar4;
  *(float *)(iVar4 + 0x54) = fVar1;
  *(float *)(iVar4 + 0x58) = fVar2;
  *(undefined4 *)(iVar4 + 0x5c) = 0;
  *(undefined4 *)(iVar4 + 0x60) = 0;
  if (iVar5 == 1) {
    FUN_802449f4(0x8000);
  }
  else if (iVar5 < 1) {
    if (-1 < iVar5) {
      FUN_802449ec(0x8000);
    }
  }
  else if (iVar5 < 3) {
    FUN_802449fc(0x8000);
  }
  iVar4 = (**(code **)(*param_3 + 0xc))(param_3);
  if (iVar4 != 0) {
    FUN_8022c2b0();
    iVar4 = iVar3 + iVar5 * 0xc;
    if (*(int *)(iVar4 + 0xb4) == 0) {
      if (iVar5 == 1) {
        FUN_80243e78(-0x7fd0e9b0,1);
      }
      else if (iVar5 < 1) {
        if (-1 < iVar5) {
          FUN_80243e14(-0x7fd0e9b0,iVar5);
        }
      }
      else if (iVar5 < 3) {
        FUN_80243edc(-0x7fd0e9b0,iVar5);
      }
      *(undefined1 *)(iVar3 + iVar5 + 0xf0) = 2;
    }
    local_38[0] = iVar4 + 0xb8;
    FUN_802deba4((int *)(iVar4 + 0xb4),local_38,param_3 + 1);
    FUN_8022c2d8();
  }
  FUN_80255a58();
  return;
}
