// ===== 8016a548 FUN_8016a548 =====

/* WARNING: Removing unreachable block (ram,0x8016a79c) */
/* WARNING: Removing unreachable block (ram,0x8016a558) */

void FUN_8016a548(undefined4 param_1,int *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  undefined4 *puVar5;
  double dVar6;
  int local_28 [2];
  undefined4 local_20;
  uint uStack_1c;
  
  if (-1 < (int)(param_2[0x52] << 4 | (uint)param_2[0x52] >> 0x1c)) {
    local_28[0] = (**(code **)(*param_2 + 0x19c))(param_2);
    iVar4 = FUN_801497d8(local_28);
    if ((iVar4 != -1) && (*(char *)((int)param_2 + 0xec9) == '\0')) {
      dVar6 = (double)*(float *)(param_2[0x1c] + 0x54);
      uStack_1c = FUN_801497f0(local_28);
      uStack_1c = uStack_1c ^ 0x80000000;
      local_20 = 0x43300000;
      if ((double)(float)((double)CONCAT44(0x43300000,uStack_1c) - DOUBLE_80574c90) <= dVar6) {
        *(undefined1 *)((int)param_2 + 0xec9) = 1;
        iVar4 = FUN_801497d8(local_28);
        FUN_800aef78((int)param_2,iVar4);
      }
    }
    iVar4 = FUN_80149808(local_28);
    if ((iVar4 != -1) && (*(char *)(param_2 + 0x3b2) == '\0')) {
      dVar6 = (double)*(float *)(param_2[0x1c] + 0x54);
      uStack_1c = FUN_80149820(local_28);
      uStack_1c = uStack_1c ^ 0x80000000;
      local_20 = 0x43300000;
      if ((double)(float)((double)CONCAT44(0x43300000,uStack_1c) - DOUBLE_80574c90) <= dVar6) {
        *(undefined1 *)(param_2 + 0x3b2) = 1;
        iVar4 = FUN_80149808(local_28);
        FUN_800aef78((int)param_2,iVar4);
      }
    }
  }
  fVar3 = FLOAT_80574c70;
  if (param_2[0x3ab] == 0) {
    iVar4 = (**(code **)(*param_2 + 0x1a8))(param_2);
    fVar3 = FLOAT_80574c80;
    if (iVar4 != 0) {
      param_2[0x3ab] = 1;
      param_2[0x3ac] = (int)fVar3;
      iVar4 = (**(code **)(*param_2 + 0x70))(param_2);
      if ((iVar4 != 0) && (-1 < (int)(param_2[0x52] << 4 | (uint)param_2[0x52] >> 0x1c))) {
        FUN_800b2850((int)param_2);
      }
    }
  }
  else {
    dVar6 = (double)(float)param_2[0x3ac];
    fVar1 = (float)((double)FLOAT_80574c74 * (double)(float)(dVar6 * dVar6) -
                   (double)(FLOAT_80574c78 * (float)(dVar6 * (double)(float)(dVar6 * dVar6)))) *
            FLOAT_80574c7c + FLOAT_80574c70;
    fVar2 = FLOAT_80574c80;
    if (FLOAT_80574c80 < fVar1) {
      fVar2 = fVar1;
    }
    dVar6 = dVar6 + DOUBLE_80574c88;
    param_2[0x34] = (int)fVar2;
    param_2[0x33] = 1;
    param_2[0x3ac] = (int)(float)dVar6;
    if (fVar3 <= (float)dVar6) {
      (**(code **)(*param_2 + 0x1ac))(param_2);
      param_2[0x3a2] = param_2[0x3a2] | param_2[0x3a2] ^ 0x80000000U;
      puVar5 = (undefined4 *)(**(code **)(*param_2 + 0x28))(param_2);
      FUN_800d783c(0x75,puVar5,&DAT_804b15c0,(float *)&DAT_804890c8);
    }
  }
  return;
}
