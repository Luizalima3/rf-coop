// ===== 801655fc FUN_801655fc =====

void FUN_801655fc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,int param_10)

{
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined4 *unaff_r28;
  undefined4 *puVar8;
  uint uVar9;
  
  if (param_10 == 2) {
    piVar5 = (int *)FUN_800545e4();
    unaff_r28 = (undefined4 *)
                FUN_80050dd4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar5,
                             0x36d,1,0,0xffffffff);
  }
  else if (param_10 < 2) {
    if (param_10 == 0) {
      piVar5 = (int *)FUN_800545e4();
      unaff_r28 = (undefined4 *)
                  FUN_80050dd4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                               piVar5,0x36a,1,0,0xffffffff);
    }
    else if (-1 < param_10) {
      piVar5 = (int *)FUN_800545e4();
      unaff_r28 = (undefined4 *)
                  FUN_80050dd4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                               piVar5,0x36c,1,0,0xffffffff);
    }
  }
  else if (param_10 < 4) {
    piVar5 = (int *)FUN_800545e4();
    unaff_r28 = (undefined4 *)
                FUN_80050dd4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar5,
                             0x36b,1,0,0xffffffff);
  }
  FUN_800510bc((uint)unaff_r28,(undefined4 *)0x0);
  uVar2 = FUN_80165898(param_9,param_10);
  uVar7 = 0;
  puVar8 = unaff_r28;
  do {
    if (uVar2 <= uVar7) {
      piVar5 = (int *)FUN_800545e4();
      if (piVar5[4] == 0) {
        if (piVar5[8] == 0) {
          FUN_80040e98(*piVar5,(int)unaff_r28);
        }
        else {
          FUN_80094ec0((int)(piVar5 + 9),(int)unaff_r28);
        }
      }
      else {
        FUN_80040e98(*piVar5,(int)unaff_r28);
      }
      return;
    }
    puVar6 = (undefined4 *)*puVar8;
    uVar3 = FUN_80165a20(param_9,param_10,uVar7);
    puVar4 = (undefined4 *)FUN_801658e0(param_9,param_10,uVar7);
    if (uVar3 != 0) {
      uVar9 = uVar3 >> 1;
      if (uVar9 != 0) {
        do {
          *puVar4 = *puVar6;
          puVar4[2] = puVar6[2];
          puVar4[1] = puVar6[1];
          puVar4[3] = puVar6[3];
          puVar4[4] = puVar6[4];
          puVar4[5] = puVar6[5];
          puVar4[6] = puVar6[6];
          puVar4[7] = puVar6[7];
          puVar4[8] = puVar6[8];
          puVar4[9] = puVar6[9];
          puVar4[0xb] = puVar6[0xb];
          puVar4[10] = puVar6[10];
          puVar4[0xc] = puVar6[0xc];
          puVar4[0xd] = puVar6[0xd];
          puVar4[0xe] = puVar6[0xe];
          puVar4[0xf] = puVar6[0xf];
          puVar4[0x10] = puVar6[0x10];
          puVar1 = puVar6 + 0x11;
          puVar6 = puVar6 + 0x12;
          puVar4[0x11] = *puVar1;
          puVar4 = puVar4 + 0x12;
          uVar9 = uVar9 - 1;
        } while (uVar9 != 0);
        uVar3 = uVar3 & 1;
        if (uVar3 == 0) goto LAB_80165818;
      }
      do {
        *puVar4 = *puVar6;
        puVar4[2] = puVar6[2];
        puVar4[1] = puVar6[1];
        puVar4[3] = puVar6[3];
        puVar4[4] = puVar6[4];
        puVar4[5] = puVar6[5];
        puVar4[6] = puVar6[6];
        puVar4[7] = puVar6[7];
        puVar1 = puVar6 + 8;
        puVar6 = puVar6 + 9;
        puVar4[8] = *puVar1;
        puVar4 = puVar4 + 9;
        uVar3 = uVar3 - 1;
      } while (uVar3 != 0);
    }
LAB_80165818:
    puVar8 = puVar8 + 2;
    uVar7 = uVar7 + 1;
  } while( true );
}
