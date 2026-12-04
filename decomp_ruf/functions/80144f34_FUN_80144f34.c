// ===== 80144f34 FUN_80144f34 =====

void FUN_80144f34(undefined4 *param_1,int param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  
  fVar6 = FLOAT_80574570;
  fVar5 = FLOAT_80574560;
  fVar4 = FLOAT_8057455c;
  fVar3 = FLOAT_80574558;
  fVar2 = FLOAT_80574554;
  dVar9 = (double)FLOAT_8057455c;
  fVar1 = (float)(DOUBLE_80574568 * dVar9);
  param_1[0x1e] = FLOAT_80574554;
  param_1[0x1f] = fVar3;
  param_1[0x21] = fVar4;
  param_1[0x22] = fVar5;
  param_1[0x24] = fVar1;
  param_1[0x23] = (float)(dVar9 - (double)fVar1) * fVar6 + fVar2;
  (**(code **)(param_1[1] + 0xc))();
  (**(code **)(param_1[1] + 0x1c))
            ((double)(float)param_1[0x1e],(double)(float)param_1[0x1f],(double)(float)param_1[0x21],
             (double)(float)param_1[0x22],param_1 + 1);
  param_1[7] = param_2;
  if ((param_2 != 0) && (iVar8 = FUN_8004c630(param_2), 3 < iVar8)) {
    param_1[8] = 3;
  }
  fVar7 = FLOAT_80574580;
  fVar6 = FLOAT_8057457c;
  fVar5 = FLOAT_8057455c;
  fVar4 = FLOAT_80574554;
  fVar3 = FLOAT_80574550;
  fVar1 = (float)param_1[0x22] * FLOAT_80574574;
  fVar2 = (float)param_1[0x21] * FLOAT_80574578;
  *(undefined1 *)(param_1 + 0xc) = 0xff;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x19] = 2;
  param_1[0x10] = fVar3;
  param_1[0x11] = fVar3;
  param_1[0x12] = fVar2;
  param_1[0x13] = fVar1;
  param_1[0x45] = fVar5;
  param_1[0x46] = fVar6;
  param_1[0x42] = fVar4;
  param_1[0x43] = fVar7;
  (**(code **)(param_1[0x25] + 0xc))(param_1 + 0x25);
  (**(code **)(param_1[0x25] + 0x1c))
            ((double)(float)param_1[0x42],(double)(float)param_1[0x43],(double)(float)param_1[0x45],
             (double)(float)param_1[0x46],param_1 + 0x25);
  param_1[0x2b] = param_2;
  if ((param_2 != 0) && (iVar8 = FUN_8004c630(param_2), 1 < iVar8)) {
    param_1[0x2c] = 1;
  }
  fVar4 = FLOAT_80574588;
  fVar3 = FLOAT_80574584;
  fVar2 = FLOAT_80574570;
  fVar1 = (float)(DOUBLE_80574568 * (double)(float)param_1[0x45]);
  *(undefined1 *)(param_1 + 0x30) = 0xff;
  param_1[0x48] = fVar1;
  param_1[0x69] = fVar3;
  param_1[0x6a] = param_1[0x46];
  param_1[0x47] =
       (float)((double)(float)param_1[0x45] - (double)fVar1) * fVar2 + (float)param_1[0x42];
  param_1[0x66] = fVar4;
  param_1[0x67] = param_1[0x43];
  (**(code **)(param_1[0x49] + 0xc))(param_1 + 0x49);
  (**(code **)(param_1[0x49] + 0x1c))
            ((double)(float)param_1[0x66],(double)(float)param_1[0x67],(double)(float)param_1[0x69],
             (double)(float)param_1[0x6a],param_1 + 0x49);
  param_1[0x4f] = param_2;
  if ((param_2 != 0) && (iVar8 = FUN_8004c630(param_2), 0 < iVar8)) {
    param_1[0x50] = 0;
  }
  fVar3 = FLOAT_80574594;
  fVar2 = FLOAT_80574584;
  dVar9 = DOUBLE_80574568 * (double)(float)param_1[0x69];
  fVar1 = FLOAT_8057458c * (FLOAT_80574590 - (float)param_1[0x66]);
  *(undefined1 *)(param_1 + 0x54) = 0xff;
  param_1[0x6c] = (float)dVar9;
  param_1[0x6b] = fVar1 + (float)param_1[0x66];
  param_1[0x8d] = fVar2;
  param_1[0x8e] = param_1[0x46];
  param_1[0x8a] = fVar3;
  param_1[0x8b] = param_1[0x43];
  (**(code **)(param_1[0x6d] + 0xc))(param_1 + 0x6d);
  param_1[0x84] = 1;
  (**(code **)(param_1[0x6d] + 0x1c))
            ((double)(float)param_1[0x8a],(double)(float)param_1[0x8b],(double)(float)param_1[0x8d],
             (double)(float)param_1[0x8e],param_1 + 0x6d);
  param_1[0x73] = param_2;
  if ((param_2 != 0) && (iVar8 = FUN_8004c630(param_2), 0 < iVar8)) {
    param_1[0x74] = 0;
  }
  fVar7 = FLOAT_805745a4;
  fVar6 = FLOAT_805745a0;
  fVar5 = FLOAT_8057459c;
  fVar4 = FLOAT_80574598;
  fVar3 = FLOAT_80574554;
  fVar2 = FLOAT_80574550;
  dVar9 = DOUBLE_80574568 * (double)(float)param_1[0x8d];
  fVar1 = FLOAT_8057458c * (FLOAT_80574590 - (float)param_1[0x8a]);
  param_1[0x7c] = FLOAT_80574598;
  param_1[0x7d] = fVar2;
  param_1[0x7e] = fVar2;
  param_1[0x7f] = fVar4;
  *(undefined1 *)(param_1 + 0x78) = 0xff;
  param_1[0x90] = (float)dVar9;
  param_1[0x8f] = fVar1 + (float)param_1[0x8a];
  param_1[0xae] = fVar3;
  param_1[0xaf] = fVar5;
  param_1[0xb1] = fVar6;
  param_1[0xb2] = fVar7;
  (**(code **)(param_1[0x91] + 0xc))(param_1 + 0x91);
  (**(code **)(param_1[0x91] + 0x1c))
            ((double)(float)param_1[0xae],(double)(float)param_1[0xaf],(double)(float)param_1[0xb1],
             (double)(float)param_1[0xb2],param_1 + 0x91);
  param_1[0x97] = param_2;
  if ((param_2 != 0) && (iVar8 = FUN_8004c630(param_2), 2 < iVar8)) {
    param_1[0x98] = 2;
  }
  fVar4 = FLOAT_805745a4;
  fVar3 = FLOAT_805745a0;
  fVar2 = FLOAT_8057459c;
  fVar1 = FLOAT_80574554;
  dVar9 = DOUBLE_80574568 * (double)(float)param_1[0xb1];
  *(undefined1 *)(param_1 + 0x9c) = 0xff;
  param_1[0xd2] = fVar1;
  param_1[0xb4] = (float)dVar9;
  param_1[0xd3] = fVar2;
  param_1[0xd5] = fVar3;
  param_1[0xd6] = fVar4;
  (**(code **)(param_1[0xb5] + 0xc))(param_1 + 0xb5);
  (**(code **)(param_1[0xb5] + 0x1c))
            ((double)(float)param_1[0xd2],(double)(float)param_1[0xd3],(double)(float)param_1[0xd5],
             (double)(float)param_1[0xd6],param_1 + 0xb5);
  param_1[0xbb] = param_2;
  if ((param_2 != 0) && (iVar8 = FUN_8004c630(param_2), 2 < iVar8)) {
    param_1[0xbc] = 2;
  }
  fVar2 = FLOAT_805745a8;
  dVar10 = (double)FLOAT_805745a8;
  dVar9 = DOUBLE_80574568 * dVar10;
  dVar11 = DOUBLE_80574568 * (double)(float)param_1[0xd5];
  fVar1 = FLOAT_805745ac + (float)param_1[0x22];
  *(undefined1 *)(param_1 + 0xc0) = 0xff;
  param_1[0xd8] = (float)dVar11;
  param_1[0x11a] = param_1[0x1e];
  param_1[0x11b] = (float)((double)(float)param_1[0x1f] - dVar10);
  param_1[0x11d] = fVar2;
  param_1[0x11e] = fVar1;
  param_1[0x120] = (float)dVar9;
  param_1[0x11f] = param_1[0x23];
  (**(code **)(param_1[0xfd] + 0xc))(param_1 + 0xfd);
  (**(code **)(param_1[0xfd] + 0x1c))
            ((double)(float)param_1[0x11a],(double)(float)param_1[0x11b],
             (double)(float)param_1[0x11d],(double)(float)param_1[0x11e],param_1 + 0xfd);
  param_1[0x105] = 1;
  param_1[0x103] = param_2;
  if ((param_2 != 0) && (iVar8 = FUN_8004c630(param_2), 4 < iVar8)) {
    param_1[0x104] = 4;
  }
  fVar2 = FLOAT_805745b0;
  fVar1 = FLOAT_805745a0;
  *(undefined1 *)(param_1 + 0x108) = 0xaa;
  *param_1 = fVar1;
  param_1[0x121] = fVar2;
  param_1[0x122] = 0;
  return;
}
