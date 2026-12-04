// ===== 8010b070 FUN_8010b070 =====

void FUN_8010b070(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined8 uVar5;
  undefined4 uStack_38;
  int local_34;
  
  puVar1 = FUN_802f08cc();
  iVar2 = FUN_802f1090(puVar1);
  if (iVar2 == 0) {
    param_9[0x8a7] = 1;
  }
  else {
    param_9[0x8a7] = 0;
  }
  uVar5 = FUN_801cab80(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (uint *)(param_9 + 0x8a4));
  FUN_801cb638(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0x68c);
  uVar5 = FUN_80162648(param_9 + 0x66e);
  FUN_8010a518(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)param_9);
  param_9[2] = 0x40;
  param_9[3] = -1;
  (**(code **)(param_9[6] + 0xc))(param_9 + 4);
  (**(code **)(param_9[0x1f] + 0xc))(param_9 + 0x1d);
  (**(code **)(param_9[0x3a] + 0xc))(param_9 + 0x38);
  (**(code **)(param_9[0x652] + 0xc))(param_9 + 0x650);
  FUN_803014bc(*param_9);
  iVar2 = FUN_803014b4(*param_9);
  for (uVar4 = 0; (int)uVar4 < iVar2; uVar4 = uVar4 + 1) {
    FUN_803014ec(*param_9,uVar4,&uStack_38);
    if (local_34 == 3) {
      param_9[0x33] = param_9[0x33] + 1;
    }
    else if (local_34 < 3) {
      if (local_34 == 1) {
        param_9[0x33] = param_9[0x33] + 1;
      }
      else if (local_34 < 1) {
        if (-1 < local_34) {
          param_9[0x1c] = param_9[0x1c] + 1;
        }
      }
      else {
        param_9[0x649] = param_9[0x649] + 1;
        uVar3 = FUN_803014dc(*param_9,uVar4);
        if ((uVar3 & 1) != 0) {
          param_9[0x64a] = param_9[0x64a] + 1;
        }
      }
    }
    else if ((local_34 < 7) && (local_34 < 5)) {
      param_9[0x649] = param_9[0x649] + 1;
      uVar3 = FUN_803014dc(*param_9,uVar4);
      if ((uVar3 & 1) != 0) {
        param_9[0x64a] = param_9[0x64a] + 1;
      }
    }
  }
  param_9[0x8a8] = 1;
  return;
}
