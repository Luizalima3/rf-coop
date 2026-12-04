// ===== 802e42a8 FUN_802e42a8 =====

undefined4 * FUN_802e42a8(undefined4 *param_1,int param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  float fVar13;
  
  fVar13 = FLOAT_80577458;
  uVar1 = *(undefined1 *)(param_2 + 9);
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = &DAT_8039cc88;
  param_1[4] = 0;
  param_1[5] = param_1 + 5;
  param_1[6] = param_1 + 5;
  param_1[7] = 0;
  param_1[8] = param_1 + 8;
  param_1[9] = param_1 + 8;
  param_1[0x13] = fVar13;
  param_1[0x14] = fVar13;
  param_1[3] = 0;
  param_1[10] = 0;
  *(undefined1 *)((int)param_1 + 0xd6) = 0;
  param_1[0x2d] = 0;
  *(undefined1 *)((int)param_1 + 0xba) = uVar1;
  FUN_8025bdf4((int)(param_1 + 0x2f),param_2 + 0xc,0x10);
  *(undefined1 *)(param_1 + 0x33) = 0;
  FUN_8025bdf4((int)param_1 + 0xcd,param_2 + 0x1c,8);
  uVar1 = *(undefined1 *)(param_2 + 10);
  uVar3 = *(undefined4 *)(param_2 + 0x24);
  uVar4 = *(undefined4 *)(param_2 + 0x28);
  uVar5 = *(undefined4 *)(param_2 + 0x2c);
  uVar6 = *(undefined4 *)(param_2 + 0x30);
  uVar7 = *(undefined4 *)(param_2 + 0x34);
  uVar8 = *(undefined4 *)(param_2 + 0x38);
  uVar9 = *(undefined4 *)(param_2 + 0x3c);
  uVar10 = *(undefined4 *)(param_2 + 0x40);
  uVar11 = *(undefined4 *)(param_2 + 0x44);
  uVar12 = *(undefined4 *)(param_2 + 0x48);
  uVar2 = *(undefined1 *)(param_2 + 8);
  *(undefined1 *)((int)param_1 + 0xd5) = 0;
  param_1[0xb] = uVar3;
  param_1[0xc] = uVar4;
  param_1[0xd] = uVar5;
  param_1[0xe] = uVar6;
  param_1[0xf] = uVar7;
  param_1[0x10] = uVar8;
  param_1[0x11] = uVar9;
  param_1[0x12] = uVar10;
  param_1[0x13] = uVar11;
  param_1[0x14] = uVar12;
  *(undefined1 *)(param_1 + 0x2e) = uVar1;
  *(undefined1 *)((int)param_1 + 0xb9) = uVar1;
  *(undefined1 *)((int)param_1 + 0xbb) = uVar2;
  return param_1;
}
