// ===== 80330010 FUN_80330010 =====

/* WARNING: Removing unreachable block (ram,0x80330274) */
/* WARNING: Removing unreachable block (ram,0x8033026c) */
/* WARNING: Removing unreachable block (ram,0x80330268) */
/* WARNING: Removing unreachable block (ram,0x8033025c) */
/* WARNING: Removing unreachable block (ram,0x80330234) */
/* WARNING: Removing unreachable block (ram,0x80330230) */
/* WARNING: Removing unreachable block (ram,0x8033015c) */
/* WARNING: Removing unreachable block (ram,0x80330150) */
/* WARNING: Removing unreachable block (ram,0x8033014c) */
/* WARNING: Removing unreachable block (ram,0x80330148) */
/* WARNING: Removing unreachable block (ram,0x8033013c) */
/* WARNING: Removing unreachable block (ram,0x80330134) */
/* WARNING: Removing unreachable block (ram,0x80330128) */
/* WARNING: Removing unreachable block (ram,0x80330124) */
/* WARNING: Removing unreachable block (ram,0x80330120) */
/* WARNING: Removing unreachable block (ram,0x80330110) */
/* WARNING: Removing unreachable block (ram,0x80330108) */

void FUN_80330010(float *param_1,undefined4 param_2,int param_3,int param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  double dVar7;
  float local_18;
  float local_14;
  float local_10;
  
  if (*(char *)(param_3 + 0xae) == '\a') {
    switch(*(byte *)(param_3 + 0xb2) & 0x38) {
    default:
      fVar1 = *(float *)(param_4 + 0x8c);
      fVar2 = *(float *)(param_4 + 0x7c);
      *param_1 = *(float *)(param_4 + 0x6c);
      param_1[1] = fVar2;
      param_1[2] = fVar1;
      break;
    case 8:
      fVar1 = *(float *)(param_4 + 0x88);
      fVar2 = *(float *)(param_4 + 0x78);
      *param_1 = *(float *)(param_4 + 0x68);
      param_1[1] = fVar2;
      param_1[2] = fVar1;
      break;
    case 0x10:
      fVar1 = *(float *)(param_4 + 0x90);
      fVar2 = *(float *)(param_4 + 0x80);
      *param_1 = *(float *)(param_4 + 0x70);
      param_1[1] = fVar2;
      param_1[2] = fVar1;
      break;
    case 0x18:
      fVar1 = *(float *)(param_4 + 0x7c);
      fVar2 = *(float *)(param_4 + 0x78);
      fVar3 = *(float *)(param_4 + 0x8c);
      fVar4 = *(float *)(param_4 + 0x88);
      fVar5 = *(float *)(param_4 + 0x80);
      fVar6 = *(float *)(param_4 + 0x90);
      *param_1 = *(float *)(param_4 + 0x68) + *(float *)(param_4 + 0x6c) +
                 *(float *)(param_4 + 0x70);
      param_1[1] = fVar2 + fVar1 + fVar5;
      param_1[2] = fVar4 + fVar3 + fVar6;
    }
  }
  else {
    switch(*(byte *)(param_3 + 0xb2) & 0x38) {
    default:
      fVar1 = *(float *)(param_4 + 0x9c);
      fVar2 = *(float *)(param_4 + 0xa0);
      *param_1 = *(float *)(param_4 + 0x98);
      param_1[1] = fVar1;
      param_1[2] = fVar2;
      return;
    case 8:
      FUN_802f031c(param_1,(float *)(param_4 + 8),(float *)&DAT_805705b0);
      FUN_802f031c(param_1,(float *)(param_4 + 0x68),param_1);
      break;
    case 0x10:
      FUN_802f031c(param_1,(float *)(param_4 + 8),(float *)&DAT_805705c8);
      FUN_802f031c(param_1,(float *)(param_4 + 0x68),param_1);
      break;
    case 0x18:
      local_18 = FLOAT_80577cb4;
      local_14 = FLOAT_80577cb4;
      local_10 = FLOAT_80577cb4;
      FUN_802f031c(param_1,(float *)(param_4 + 8),&local_18);
      FUN_802f031c(param_1,(float *)(param_4 + 0x68),param_1);
    }
  }
  dVar7 = (double)*param_1 * (double)*param_1 + (double)param_1[1] * (double)param_1[1] +
          (double)param_1[2] * (double)param_1[2];
  if ((double)FLOAT_80577cc0 <= dVar7) {
    dVar7 = FUN_802eff54(dVar7);
    *param_1 = (float)((double)*param_1 * dVar7);
    param_1[1] = (float)((double)param_1[1] * dVar7);
    param_1[2] = (float)((double)param_1[2] * dVar7);
  }
  else {
    fVar1 = *(float *)(param_4 + 0x9c);
    fVar2 = *(float *)(param_4 + 0xa0);
    *param_1 = *(float *)(param_4 + 0x98);
    param_1[1] = fVar1;
    param_1[2] = fVar2;
  }
  return;
}
