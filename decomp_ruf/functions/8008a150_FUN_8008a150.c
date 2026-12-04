// ===== 8008a150 FUN_8008a150 =====

/* WARNING: Removing unreachable block (ram,0x8008a2dc) */
/* WARNING: Removing unreachable block (ram,0x8008a2d4) */
/* WARNING: Removing unreachable block (ram,0x8008a2cc) */
/* WARNING: Removing unreachable block (ram,0x8008a2c4) */
/* WARNING: Removing unreachable block (ram,0x8008a178) */
/* WARNING: Removing unreachable block (ram,0x8008a170) */
/* WARNING: Removing unreachable block (ram,0x8008a168) */
/* WARNING: Removing unreachable block (ram,0x8008a160) */

void FUN_8008a150(undefined8 param_1,double param_2,double param_3,undefined4 param_4,
                 undefined4 param_5,int *param_6)

{
  bool bVar1;
  float *pfVar2;
  float *pfVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  double extraout_f1;
  double dVar9;
  double in_f28;
  double dVar10;
  double in_f29;
  double in_f30;
  double in_f31;
  double dVar11;
  double in_ps28_1;
  double in_ps29_1;
  double in_ps30_1;
  double in_ps31_1;
  undefined8 uVar12;
  float local_68;
  float local_64;
  float local_60;
  float local_38;
  float fStack_34;
  float local_28;
  float fStack_24;
  float local_18;
  float fStack_14;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  local_18 = (float)in_f30;
  fStack_14 = (float)in_ps30_1;
  local_28 = (float)in_f29;
  fStack_24 = (float)in_ps29_1;
  local_38 = (float)in_f28;
  fStack_34 = (float)in_ps28_1;
  uVar12 = FUN_80255a08();
  iVar8 = (int)((ulonglong)uVar12 >> 0x20);
  pfVar3 = (float *)uVar12;
  local_60 = FLOAT_80572908;
  dVar11 = (double)FLOAT_8057293c;
  local_64 = FLOAT_80572908;
  local_68 = FLOAT_80572908;
  if (param_6 != (int *)0x0) {
    *param_6 = 0;
  }
  iVar6 = 0;
  dVar10 = extraout_f1;
  do {
    iVar5 = 0;
    iVar7 = iVar8;
    do {
      iVar4 = *(int *)(iVar7 + 0x24);
      if ((iVar4 != 0) && (*(int *)(iVar7 + 0x28) == 1)) {
        pfVar2 = *(float **)(iVar4 + 0xc);
        if ((dVar10 <= (double)*pfVar2) ||
           (((param_2 <= (double)pfVar2[2] || ((double)pfVar2[3] <= dVar10)) ||
            ((double)pfVar2[5] <= param_2)))) {
          bVar1 = false;
        }
        else {
          bVar1 = true;
        }
        if (((bVar1) &&
            (dVar9 = (double)(**(code **)(iVar4 + 0x18))
                                       (dVar10,param_2,&local_68,*(undefined4 *)(iVar4 + 0xc)),
            dVar11 < dVar9)) && (dVar9 < param_3)) {
          *pfVar3 = local_68;
          pfVar3[1] = local_64;
          pfVar3[2] = local_60;
          dVar11 = dVar9;
          if (param_6 != (int *)0x0) {
            *param_6 = iVar6;
          }
        }
      }
      iVar5 = iVar5 + 1;
      iVar7 = iVar7 + 8;
    } while (iVar5 < 0x14);
    iVar6 = iVar6 + 1;
    iVar8 = iVar8 + 0xa0;
  } while (iVar6 < 2);
  FUN_80255a54();
  return;
}
