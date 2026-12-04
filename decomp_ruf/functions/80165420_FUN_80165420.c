// ===== 80165420 FUN_80165420 =====

void FUN_80165420(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined1 *param_9)

{
  undefined1 *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  uint uVar7;
  undefined1 *puVar8;
  int iVar9;
  undefined8 uVar10;
  
  FUN_80141170(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,8);
  FUN_80141170(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,9);
  piVar2 = (int *)FUN_800545e4();
  puVar3 = (undefined4 *)
           FUN_80050dd4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar2,0x36e
                        ,1,0,0xffffffff);
  FUN_800510bc((uint)puVar3,(undefined4 *)0x0);
  uVar7 = 0;
  puVar4 = puVar3;
  puVar5 = param_9;
  do {
    puVar8 = (undefined1 *)*puVar4;
    iVar9 = 5;
    puVar6 = puVar5;
    do {
      *puVar6 = *puVar8;
      puVar6[1] = puVar8[1];
      puVar6[2] = puVar8[2];
      puVar6[3] = 0;
      puVar6[4] = puVar8[4];
      puVar6[5] = puVar8[5];
      puVar6[6] = puVar8[6];
      puVar6[7] = 0;
      puVar6[8] = puVar8[8];
      puVar6[9] = puVar8[9];
      puVar6[10] = puVar8[10];
      puVar6[0xb] = 0;
      puVar6[0xc] = puVar8[0xc];
      puVar6[0xd] = puVar8[0xd];
      puVar6[0xe] = puVar8[0xe];
      puVar6[0xf] = 0;
      puVar6[0x10] = puVar8[0x10];
      puVar6[0x11] = puVar8[0x11];
      puVar6[0x12] = puVar8[0x12];
      puVar6[0x13] = 0;
      puVar6[0x14] = puVar8[0x14];
      puVar6[0x15] = puVar8[0x15];
      puVar1 = puVar8 + 0x16;
      puVar8 = puVar8 + 0x18;
      puVar6[0x16] = *puVar1;
      puVar6[0x17] = 0;
      puVar6 = puVar6 + 0x18;
      iVar9 = iVar9 + -1;
    } while (iVar9 != 0);
    uVar7 = uVar7 + 1;
    puVar5 = puVar5 + 0x78;
    puVar4 = puVar4 + 1;
  } while (uVar7 < 4);
  piVar2 = (int *)FUN_800545e4();
  if (piVar2[4] == 0) {
    if (piVar2[8] == 0) {
      uVar10 = FUN_80040e98(*piVar2,(int)puVar3);
    }
    else {
      uVar10 = FUN_80094ec0((int)(piVar2 + 9),(int)puVar3);
    }
  }
  else {
    uVar10 = FUN_80040e98(*piVar2,(int)puVar3);
  }
  uVar7 = 0;
  do {
    uVar10 = FUN_801655fc(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                          (int)param_9,uVar7);
    uVar7 = uVar7 + 1;
  } while (uVar7 < 4);
  return;
}
