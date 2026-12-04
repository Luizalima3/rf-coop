// ===== 80030f50 FUN_80030f50 =====

void FUN_80030f50(undefined4 param_1,undefined4 param_2,float param_3,int param_4)

{
  float fVar1;
  uint uVar2;
  int *piVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float *pfVar8;
  undefined8 uVar9;
  
  uVar9 = FUN_80255a08();
  piVar3 = (int *)((ulonglong)uVar9 >> 0x20);
  fVar6 = (float)uVar9;
  fVar7 = *(float *)((int)fVar6 + 8);
  fVar4 = (float)FUN_80030eb4(param_4);
  fVar1 = FLOAT_80571e44;
  fVar5 = FLOAT_80571e40;
  pfVar8 = (float *)(*piVar3 + 3U & 0xfffffffc);
  *piVar3 = (int)(pfVar8 + 0x24);
  *pfVar8 = fVar5;
  pfVar8[4] = fVar1;
  pfVar8[8] = fVar1;
  pfVar8[1] = fVar1;
  pfVar8[5] = fVar5;
  pfVar8[9] = fVar1;
  pfVar8[2] = fVar1;
  pfVar8[6] = fVar1;
  pfVar8[10] = fVar5;
  pfVar8[3] = fVar1;
  pfVar8[7] = fVar1;
  pfVar8[0xb] = fVar1;
  *(short *)((int)pfVar8 + 0x32) = (short)param_4;
  pfVar8[0xd] = fVar7;
  pfVar8[0xf] = fVar4;
  *(undefined2 *)(pfVar8 + 0xc) = 0;
  pfVar8[0x12] = 0.0;
  pfVar8[0x10] = 0.0;
  pfVar8[0x11] = 0.0;
  pfVar8[0x13] = fVar6;
  pfVar8[0x14] = param_3;
  pfVar8[0x15] = fVar1;
  pfVar8[0x16] = fVar5;
  pfVar8[0x17] = fVar1;
  pfVar8[0x18] = fVar5;
  *(undefined2 *)(pfVar8 + 0x19) = 0;
  pfVar8[0x1a] = 0.0;
  *(undefined2 *)((int)pfVar8 + 0x66) = 0;
  pfVar8[0x1b] = 0.0;
  fVar5 = (float)(*piVar3 + 3U & 0xfffffffc);
  *piVar3 = (int)fVar5 + ((int)fVar4 * (int)fVar7 + 3U & 0xfffffffc);
  pfVar8[0xe] = fVar5;
  if (*(int *)((int)fVar6 + 0x3c) == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = (uint)*(ushort *)(*(int *)((int)fVar6 + 0x3c) + 4);
  }
  if (uVar2 != 0) {
    fVar5 = (float)(*piVar3 + 3U & 0xfffffffc);
    *piVar3 = (int)fVar5 + uVar2 * 0x30;
    pfVar8[0x1b] = fVar5;
  }
  uVar2 = FUN_80030ef8((int)fVar6);
  *(short *)(pfVar8 + 0x19) = (short)uVar2;
  if ((uVar2 & 0xffff) != 0) {
    fVar5 = (float)(*piVar3 + 3U & 0xfffffffc);
    *piVar3 = (int)fVar5 + (uVar2 & 0xffff) * 4;
    pfVar8[0x1a] = fVar5;
  }
  pfVar8[0x1e] = 0.0;
  pfVar8[0x1f] = 0.0;
  pfVar8[0x20] = 0.0;
  pfVar8[0x21] = 0.0;
  pfVar8[0x22] = 0.0;
  pfVar8[0x23] = 0.0;
  FUN_80255a54();
  return;
}
