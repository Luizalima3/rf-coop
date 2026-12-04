// ===== 80129698 FUN_80129698 =====

void FUN_80129698(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  bool bVar1;
  float fVar2;
  int iVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  
  uVar4 = 1;
  uVar5 = FUN_80129630(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,0);
  FUN_80119edc(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (int *)(*(int *)(param_9 + 0x1c) + 0x1e8),0,uVar4,param_12,param_13,param_14,param_15
               ,param_16);
  bVar1 = false;
  *(undefined4 *)(param_9 + 0x20) = 0;
  iVar3 = FUN_8011aff4();
  if (iVar3 != 0) {
    if ((DAT_8049dfa4 & 1) == 0) {
      if ((DAT_8049dfa4 & 2) == 0) {
        if ((DAT_8049dfa4 & 4) != 0) {
          bVar1 = true;
        }
      }
      else {
        bVar1 = true;
      }
    }
    else {
      bVar1 = true;
    }
  }
  if (bVar1) {
    iVar3 = *(int *)(param_9 + 0x1c);
    uVar5 = FUN_80119fb0(iVar3 + 0x1e8,1,*(int *)(iVar3 + 0x5d0));
    *(undefined4 *)(iVar3 + 0x5d4) = 1;
    FUN_801e6484(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 *(int *)(param_9 + 0x1c) + 0xb8);
  }
  else {
    iVar3 = *(int *)(param_9 + 0x1c);
    uVar5 = FUN_80119fb0(iVar3 + 0x1e8,0,*(int *)(iVar3 + 0x5d0));
    *(undefined4 *)(iVar3 + 0x5d4) = 0;
    FUN_801e6484(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 *(int *)(param_9 + 0x1c) + 0x44);
  }
  iVar3 = *(int *)(param_9 + 0x1c);
  uVar4 = *(undefined4 *)(iVar3 + *(int *)(iVar3 + 0x5d4) * 4 + 0x1dc);
  FUN_80119ffc(iVar3 + 0x1e8,uVar4);
  fVar2 = FLOAT_805742f8;
  *(undefined4 *)(*(int *)(param_9 + 0x1c) + 0x630) = uVar4;
  if ((int)(-DAT_804b9dfc | DAT_804b9dfc) < 0) {
    FUN_802f7194((double)(fVar2 * DAT_804b9e00),DAT_804b9dfc,0xf);
  }
  return;
}
