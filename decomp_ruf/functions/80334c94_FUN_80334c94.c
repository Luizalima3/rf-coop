// ===== 80334c94 FUN_80334c94 =====

/* WARNING: Removing unreachable block (ram,0x80334ef8) */
/* WARNING: Removing unreachable block (ram,0x80334ef0) */
/* WARNING: Removing unreachable block (ram,0x80334eec) */
/* WARNING: Removing unreachable block (ram,0x80334ee0) */
/* WARNING: Removing unreachable block (ram,0x80334eb8) */
/* WARNING: Removing unreachable block (ram,0x80334eb4) */
/* WARNING: Removing unreachable block (ram,0x80334de0) */
/* WARNING: Removing unreachable block (ram,0x80334dd4) */
/* WARNING: Removing unreachable block (ram,0x80334dd0) */
/* WARNING: Removing unreachable block (ram,0x80334dcc) */
/* WARNING: Removing unreachable block (ram,0x80334dc0) */
/* WARNING: Removing unreachable block (ram,0x80334db8) */
/* WARNING: Removing unreachable block (ram,0x80334dac) */
/* WARNING: Removing unreachable block (ram,0x80334da8) */
/* WARNING: Removing unreachable block (ram,0x80334da4) */
/* WARNING: Removing unreachable block (ram,0x80334d94) */
/* WARNING: Removing unreachable block (ram,0x80334d8c) */

void FUN_80334c94(float *param_1,undefined4 param_2,int param_3,int param_4)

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
      local_18 = FLOAT_80577cf4;
      local_14 = FLOAT_80577cf4;
      local_10 = FLOAT_80577cf4;
      FUN_802f031c(param_1,(float *)(param_4 + 8),&local_18);
      FUN_802f031c(param_1,(float *)(param_4 + 0x68),param_1);
    }
  }
  dVar7 = (double)*param_1 * (double)*param_1 + (double)param_1[1] * (double)param_1[1] +
          (double)param_1[2] * (double)param_1[2];
  if ((double)FLOAT_80577ce8 <= dVar7) {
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
