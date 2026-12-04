// ===== 8031f22c FUN_8031f22c =====

/* WARNING: Removing unreachable block (ram,0x8031f434) */
/* WARNING: Removing unreachable block (ram,0x8031f42c) */
/* WARNING: Removing unreachable block (ram,0x8031f428) */
/* WARNING: Removing unreachable block (ram,0x8031f424) */
/* WARNING: Removing unreachable block (ram,0x8031f41c) */
/* WARNING: Removing unreachable block (ram,0x8031f418) */

void FUN_8031f22c(undefined4 param_1,undefined4 param_2,byte *param_3,byte *param_4)

{
  int iVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  double dVar8;
  undefined8 uVar9;
  float local_38;
  float fStack_34;
  float local_30;
  longlong local_28;
  
  uVar9 = FUN_80255a0c();
  iVar4 = (int)((ulonglong)uVar9 >> 0x20);
  bVar2 = *(byte *)(iVar4 + 0x6c);
  if (bVar2 == 2) {
    if (FLOAT_805779a8 <= *(float *)(iVar4 + 0x78)) {
      FUN_8023411c((float *)&DAT_8056ff40,(float *)((int)uVar9 + 0xac),&local_38);
      local_38 = local_38 - *(float *)(iVar4 + 0x7c);
      fStack_34 = fStack_34 - *(float *)(iVar4 + 0x80);
      local_30 = local_30 - *(float *)(iVar4 + 0x84);
      dVar8 = FUN_80234440(&local_38);
      if (dVar8 <= (double)*(float *)(iVar4 + 0x78)) {
        iVar1 = (int)((double)(float)((double)FLOAT_805779ac * dVar8) /
                     (double)*(float *)(iVar4 + 0x78));
        local_28 = (longlong)iVar1;
        uVar3 = (uint)*(byte *)(iVar4 + 0x71) * 0x100 +
                iVar1 * ((uint)*(byte *)(iVar4 + 0x6d) - (uint)*(byte *)(iVar4 + 0x71)) & 0xffff;
        uVar5 = (uint)*(byte *)(iVar4 + 0x72) * 0x100 +
                iVar1 * ((uint)*(byte *)(iVar4 + 0x6e) - (uint)*(byte *)(iVar4 + 0x72)) & 0xffff;
        uVar6 = (uint)*(byte *)(iVar4 + 0x73) * 0x100 +
                iVar1 * ((uint)*(byte *)(iVar4 + 0x6f) - (uint)*(byte *)(iVar4 + 0x73)) & 0xffff;
        uVar7 = (uint)*(byte *)(iVar4 + 0x74) * 0x100 +
                iVar1 * ((uint)*(byte *)(iVar4 + 0x70) - (uint)*(byte *)(iVar4 + 0x74)) & 0xffff;
        *param_3 = (byte)(*param_3 * uVar3 + 0x80 >> 0x10);
        param_3[1] = (byte)(param_3[1] * uVar5 + 0x80 >> 0x10);
        param_3[2] = (byte)(param_3[2] * uVar6 + 0x80 >> 0x10);
        param_3[3] = (byte)(param_3[3] * uVar7 + 0x80 >> 0x10);
        *param_4 = (byte)(*param_4 * uVar3 + 0x80 >> 0x10);
        param_4[1] = (byte)(param_4[1] * uVar5 + 0x80 >> 0x10);
        param_4[2] = (byte)(param_4[2] * uVar6 + 0x80 >> 0x10);
        param_4[3] = (byte)(param_4[3] * uVar7 + 0x80 >> 0x10);
      }
      else {
        *param_3 = (byte)((uint)*param_3 * (uint)*(byte *)(iVar4 + 0x6d) + 0x80 >> 8);
        param_3[1] = (byte)((uint)param_3[1] * (uint)*(byte *)(iVar4 + 0x6e) + 0x80 >> 8);
        param_3[2] = (byte)((uint)param_3[2] * (uint)*(byte *)(iVar4 + 0x6f) + 0x80 >> 8);
        param_3[3] = (byte)((uint)param_3[3] * (uint)*(byte *)(iVar4 + 0x70) + 0x80 >> 8);
        *param_4 = (byte)((uint)*param_4 * (uint)*(byte *)(iVar4 + 0x6d) + 0x80 >> 8);
        param_4[1] = (byte)((uint)param_4[1] * (uint)*(byte *)(iVar4 + 0x6e) + 0x80 >> 8);
        param_4[2] = (byte)((uint)param_4[2] * (uint)*(byte *)(iVar4 + 0x6f) + 0x80 >> 8);
        param_4[3] = (byte)((uint)param_4[3] * (uint)*(byte *)(iVar4 + 0x70) + 0x80 >> 8);
      }
    }
    else {
      *param_3 = (byte)((uint)*param_3 * (uint)*(byte *)(iVar4 + 0x6d) + 0x80 >> 8);
      param_3[1] = (byte)((uint)param_3[1] * (uint)*(byte *)(iVar4 + 0x6e) + 0x80 >> 8);
      param_3[2] = (byte)((uint)param_3[2] * (uint)*(byte *)(iVar4 + 0x6f) + 0x80 >> 8);
      param_3[3] = (byte)((uint)param_3[3] * (uint)*(byte *)(iVar4 + 0x70) + 0x80 >> 8);
      *param_4 = (byte)((uint)*param_4 * (uint)*(byte *)(iVar4 + 0x6d) + 0x80 >> 8);
      param_4[1] = (byte)((uint)param_4[1] * (uint)*(byte *)(iVar4 + 0x6e) + 0x80 >> 8);
      param_4[2] = (byte)((uint)param_4[2] * (uint)*(byte *)(iVar4 + 0x6f) + 0x80 >> 8);
      param_4[3] = (byte)((uint)param_4[3] * (uint)*(byte *)(iVar4 + 0x70) + 0x80 >> 8);
    }
  }
  else if ((bVar2 < 2) && (bVar2 != 0)) {
    *param_3 = (byte)((uint)*param_3 * (uint)*(byte *)(iVar4 + 0x6d) + 0x80 >> 8);
    param_3[1] = (byte)((uint)param_3[1] * (uint)*(byte *)(iVar4 + 0x6e) + 0x80 >> 8);
    param_3[2] = (byte)((uint)param_3[2] * (uint)*(byte *)(iVar4 + 0x6f) + 0x80 >> 8);
    param_3[3] = (byte)((uint)param_3[3] * (uint)*(byte *)(iVar4 + 0x70) + 0x80 >> 8);
    *param_4 = (byte)((uint)*param_4 * (uint)*(byte *)(iVar4 + 0x6d) + 0x80 >> 8);
    param_4[1] = (byte)((uint)param_4[1] * (uint)*(byte *)(iVar4 + 0x6e) + 0x80 >> 8);
    param_4[2] = (byte)((uint)param_4[2] * (uint)*(byte *)(iVar4 + 0x6f) + 0x80 >> 8);
    param_4[3] = (byte)((uint)param_4[3] * (uint)*(byte *)(iVar4 + 0x70) + 0x80 >> 8);
  }
  FUN_80255a58();
  return;
}
