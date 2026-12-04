// ===== 80100ddc FUN_80100ddc =====

void FUN_80100ddc(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  byte bVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float *pfVar6;
  float *pfVar7;
  int *piVar8;
  int iVar9;
  undefined8 uVar10;
  float local_44;
  float local_40;
  
  uVar10 = FUN_80255a0c();
  pfVar6 = (float *)((ulonglong)uVar10 >> 0x20);
  piVar8 = (int *)uVar10;
  pfVar7 = (float *)FUN_80100d88(piVar8);
  *pfVar6 = *pfVar7;
  pfVar6[1] = pfVar7[1];
  pfVar6[2] = pfVar7[2];
  iVar9 = *piVar8;
  fVar2 = *(float *)(iVar9 + 0x4c);
  fVar3 = *(float *)(iVar9 + 0x50);
  bVar1 = *(byte *)(iVar9 + 0xba);
  FUN_80100fd8(piVar8);
  fVar2 = fVar2 * local_40;
  FUN_80100fd8(piVar8);
  fVar3 = -(fVar3 * local_44);
  fVar4 = FLOAT_80573ce0 *
          (float)((double)(CONCAT44(0x43300000,1 - bVar1 / 3) ^ 0x80000000) - DOUBLE_80573ce8);
  fVar5 = FLOAT_80573ce0 *
          (float)((double)(CONCAT44(0x43300000,param_4 + -1) ^ 0x80000000) - DOUBLE_80573ce8);
  *pfVar6 = fVar2 * FLOAT_80573ce0 *
                    (float)((double)(CONCAT44(0x43300000,param_3 + -1) ^ 0x80000000) -
                           DOUBLE_80573ce8) +
            fVar2 * FLOAT_80573ce0 *
                    (float)((double)(CONCAT44(0x43300000,1 - (uint)bVar1 % 3) ^ 0x80000000) -
                           DOUBLE_80573ce8) + *pfVar6;
  pfVar6[1] = fVar3 * fVar5 + fVar3 * fVar4 + pfVar6[1];
  FUN_80255a58();
  return;
}
