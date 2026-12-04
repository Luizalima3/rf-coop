// ===== 80078624 FUN_80078624 =====

/* WARNING: Removing unreachable block (ram,0x8007876c) */
/* WARNING: Removing unreachable block (ram,0x80078764) */
/* WARNING: Removing unreachable block (ram,0x8007875c) */
/* WARNING: Removing unreachable block (ram,0x80078644) */
/* WARNING: Removing unreachable block (ram,0x8007863c) */
/* WARNING: Removing unreachable block (ram,0x80078634) */

bool FUN_80078624(double param_1,double param_2,float *param_3,float *param_4,float *param_5)

{
  bool bVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  float local_58;
  float local_54;
  float local_50;
  
  dVar6 = (double)(float)(param_1 + param_2);
  local_50 = FLOAT_80572798;
  local_54 = FLOAT_80572798;
  local_58 = FLOAT_80572798;
  FUN_8004c6dc((double)FLOAT_8057279c,&local_58,param_4,param_5);
  dVar2 = FUN_802344e8(&local_58,param_3);
  dVar3 = FUN_802344e8(&local_58,param_4);
  if (dVar2 <= (double)(float)(dVar3 + dVar6)) {
    dVar2 = FUN_802344e8(param_3,param_5);
    if (dVar6 < dVar2) {
      if ((double)FLOAT_805727a0 <= dVar3) {
        dVar4 = FUN_802344e8(param_3,param_4);
        if (dVar6 < dVar4) {
          dVar5 = (double)(float)(dVar3 + dVar3);
          dVar3 = (double)(FLOAT_8057279c * (float)(dVar4 + (double)(float)(dVar5 + dVar2)));
          dVar2 = thunk_FUN_80262c78((double)((float)(dVar3 - dVar4) *
                                             (float)(dVar3 * (double)(float)(dVar3 - dVar5)) *
                                             (float)(dVar3 - dVar2)));
          bVar1 = (double)(float)((double)(FLOAT_805727a4 * (float)dVar2) / dVar5) <= dVar6;
        }
        else {
          bVar1 = true;
        }
      }
      else {
        bVar1 = false;
      }
    }
    else {
      bVar1 = true;
    }
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}
