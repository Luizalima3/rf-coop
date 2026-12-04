// ===== 802b83c0 FUN_802b83c0 =====

void FUN_802b83c0(undefined4 *param_1)

{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined4 *puVar9;
  
  fVar8 = FLOAT_805773ac;
  fVar2 = FLOAT_805773a8;
  fVar7 = FLOAT_805773a4;
  fVar6 = FLOAT_805773a0;
  puVar9 = param_1 + 0x3a;
  *(undefined1 *)((int)param_1 + 0x51d) = 0;
  fVar5 = FLOAT_80577390;
  fVar1 = (float)param_1[0x29];
  param_1[0x13d] = fVar6 + FLOAT_80570eac;
  param_1[0x13f] = fVar7 - FLOAT_80570eac;
  param_1[0x13e] = fVar2 + FLOAT_80570eac;
  param_1[0x140] = fVar8 - FLOAT_80570eac;
  param_1[0x141] = fVar7 / FLOAT_80570eb4;
  param_1[0x142] = fVar6 / FLOAT_80570eb4;
  param_1[0x143] = FLOAT_80570ea0 * FLOAT_80570ea0;
  param_1[0x145] = FLOAT_80571bb4;
  fVar2 = FLOAT_80571bb0 / fVar1;
  param_1[0x144] = FLOAT_80571bb0;
  param_1[2] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  *(undefined2 *)(param_1 + 0x133) = 0;
  *(undefined2 *)((int)param_1 + 0x4ce) = *(undefined2 *)(param_1 + 0x134);
  *(undefined1 *)((int)param_1 + 0x5e) = 0;
  *(undefined1 *)((int)param_1 + 0x4ca) = 0;
  uVar4 = DAT_80571bac;
  uVar3 = DAT_80571ba8;
  param_1[0x12e] = fVar7;
  param_1[0x12f] = fVar5;
  param_1[10] = uVar3;
  param_1[0xb] = uVar4;
  param_1[8] = uVar3;
  param_1[9] = uVar4;
  param_1[0xc] = fVar5;
  param_1[300] = fVar7;
  param_1[0xd] = fVar7;
  param_1[0x12d] = fVar5;
  param_1[0xe] = fVar5;
  uVar4 = DAT_80571bac;
  uVar3 = DAT_80571ba8;
  param_1[5] = fVar5;
  param_1[3] = fVar5;
  param_1[4] = fVar6;
  param_1[0xf] = uVar3;
  param_1[0x10] = uVar4;
  param_1[0x11] = fVar5;
  param_1[0x15] = fVar7;
  param_1[0x16] = fVar5;
  param_1[0x12] = fVar1;
  param_1[0x14] = fVar5;
  param_1[0x13] = fVar5;
  param_1[0x127] = fVar1;
  param_1[0x128] = fVar2;
  param_1[0x124] = fVar2;
  param_1[0x125] = param_1[0x2c];
  param_1[0x126] = param_1[0x2d];
  param_1[6] = fVar7;
  param_1[7] = fVar5;
  param_1[0x129] = param_1[3];
  param_1[0x12a] = param_1[4];
  param_1[299] = param_1[5];
  param_1[0x130] = param_1[0x12e];
  param_1[0x131] = param_1[0x12f];
  *(undefined2 *)(param_1 + 0x132) = DAT_80570ea8;
  *(undefined2 *)(param_1 + 0x43) = 0;
  do {
    *(undefined1 *)(puVar9 + 2) = 0xff;
    puVar9 = puVar9 + -3;
  } while (param_1 + 0x31 <= puVar9);
  puVar9 = param_1 + 0x40;
  do {
    *(undefined1 *)(puVar9 + 2) = 0xff;
    puVar9 = puVar9 + -3;
  } while (param_1 + 0x3d <= puVar9);
  *(undefined1 *)((int)param_1 + 0x10f) = 0;
  *(undefined1 *)((int)param_1 + 0x51e) = 1;
  return;
}
