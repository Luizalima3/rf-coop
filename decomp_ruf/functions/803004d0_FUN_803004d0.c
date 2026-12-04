// ===== 803004d0 FUN_803004d0 =====

/* WARNING: Removing unreachable block (ram,0x80300654) */
/* WARNING: Removing unreachable block (ram,0x8030064c) */
/* WARNING: Removing unreachable block (ram,0x80300644) */
/* WARNING: Removing unreachable block (ram,0x803005d4) */
/* WARNING: Removing unreachable block (ram,0x803005cc) */
/* WARNING: Removing unreachable block (ram,0x803005c8) */
/* WARNING: Removing unreachable block (ram,0x803005c0) */
/* WARNING: Removing unreachable block (ram,0x803005b8) */
/* WARNING: Removing unreachable block (ram,0x803005b4) */
/* WARNING: Removing unreachable block (ram,0x80300580) */
/* WARNING: Removing unreachable block (ram,0x80300578) */
/* WARNING: Removing unreachable block (ram,0x80300574) */
/* WARNING: Removing unreachable block (ram,0x80300568) */
/* WARNING: Removing unreachable block (ram,0x80300550) */
/* WARNING: Removing unreachable block (ram,0x80300548) */
/* WARNING: Removing unreachable block (ram,0x80300544) */
/* WARNING: Removing unreachable block (ram,0x80300540) */
/* WARNING: Removing unreachable block (ram,0x80300534) */
/* WARNING: Removing unreachable block (ram,0x8030052c) */
/* WARNING: Removing unreachable block (ram,0x803004f0) */
/* WARNING: Removing unreachable block (ram,0x803004e8) */
/* WARNING: Removing unreachable block (ram,0x803004e0) */

void FUN_803004d0(int param_1,int param_2,float *param_3,float *param_4)

{
  float fVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  float local_58;
  float local_54;
  float local_50;
  undefined4 local_48;
  uint uStack_44;
  
  dVar5 = (double)*(float *)(param_1 + 0x24);
  if ((double)FLOAT_80577700 == dVar5) {
    *param_4 = FLOAT_805776fc;
  }
  else {
    local_58 = *param_3 - *(float *)(param_2 + 0x30);
    local_54 = param_3[1] - *(float *)(param_2 + 0x34);
    local_50 = param_3[2] - *(float *)(param_2 + 0x38);
    dVar2 = FUN_80234440(&local_58);
    if ((double)FLOAT_80577700 < dVar2) {
      fVar1 = (float)((double)FLOAT_805776fc / dVar2);
      local_58 = local_58 * fVar1;
      local_54 = local_54 * fVar1;
      local_50 = local_50 * fVar1;
    }
    uStack_44 = (uint)*(byte *)((int)param_3 + 0x1e);
    local_48 = 0x43300000;
    dVar4 = (double)((float)((double)CONCAT44(0x43300000,uStack_44) - DOUBLE_80577708) *
                    FLOAT_80577718);
    if (dVar2 <= (double)FLOAT_80577700) {
      dVar2 = FUN_80234440(param_3 + 3);
      dVar2 = -dVar2;
      dVar3 = FUN_80234440((float *)(param_2 + 0x3c));
    }
    else {
      dVar2 = -((double)local_58 * (double)param_3[3] + (double)local_54 * (double)param_3[4] +
               (double)local_50 * (double)param_3[5]);
      dVar3 = -((double)local_58 * (double)*(float *)(param_2 + 0x3c) +
                (double)local_54 * (double)*(float *)(param_2 + 0x40) +
               (double)local_50 * (double)*(float *)(param_2 + 0x44));
    }
    if ((double)(float)(dVar3 * dVar4) <= dVar5) {
      if ((double)(float)(dVar2 * dVar4) < dVar5) {
        fVar1 = (float)(dVar5 - (double)(float)(dVar3 * dVar4)) /
                (float)(dVar5 - (double)(float)(dVar2 * dVar4));
      }
      else {
        fVar1 = FLOAT_8057771c;
      }
    }
    else {
      fVar1 = FLOAT_80577700;
    }
    *param_4 = fVar1;
  }
  return;
}
