// ===== 803009b8 FUN_803009b8 =====

/* WARNING: Removing unreachable block (ram,0x80300b18) */
/* WARNING: Removing unreachable block (ram,0x80300b10) */
/* WARNING: Removing unreachable block (ram,0x803009d0) */
/* WARNING: Removing unreachable block (ram,0x803009c8) */

void FUN_803009b8(double param_1,double param_2,double param_3,double param_4,float *param_5,
                 float *param_6,undefined4 *param_7)

{
  float fVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  float local_38;
  float local_34 [3];
  
  FUN_80300b38(param_2,param_1,param_5,local_34,&local_38);
  fVar1 = FLOAT_80577700;
  dVar2 = (double)FLOAT_80577720;
  dVar6 = -param_4;
  dVar3 = (double)FLOAT_80577728;
  dVar5 = (double)(float)(dVar2 + param_4);
  dVar4 = (double)local_34[0];
  dVar7 = (double)(float)(dVar3 - param_4);
  if (dVar5 <= dVar4) {
    if (dVar6 <= dVar4) {
      if (param_4 <= dVar4) {
        if (dVar7 <= dVar4) {
          if (dVar7 == dVar3) {
            dVar2 = (double)FLOAT_80577734;
          }
          else {
            dVar2 = (double)((float)(dVar4 * (double)FLOAT_805776fc) / (float)(dVar7 - dVar3) +
                            (float)((double)(float)(dVar7 * (double)FLOAT_80577700) - dVar3) /
                            (float)(dVar7 - dVar3));
          }
        }
        else {
          dVar2 = (double)FLOAT_805776fc;
        }
      }
      else if (dVar6 == param_4) {
        dVar2 = (double)FLOAT_80577700;
      }
      else {
        dVar2 = (double)((float)(dVar4 * (double)FLOAT_8057773c) / (float)(dVar6 - param_4) +
                        ((float)(dVar6 * (double)FLOAT_805776fc) -
                        (float)(param_4 * (double)FLOAT_80577730)) / (float)(dVar6 - param_4));
      }
    }
    else {
      dVar2 = (double)FLOAT_80577730;
    }
  }
  else if (dVar2 == dVar5) {
    dVar2 = (double)FLOAT_80577724;
  }
  else {
    dVar2 = (double)((float)(dVar4 * (double)FLOAT_805776fc) / (float)(dVar2 - dVar5) +
                    (float)(dVar3 - (double)(float)(dVar5 * (double)FLOAT_80577700)) /
                    (float)(dVar2 - dVar5));
  }
  *param_6 = (float)(dVar2 * param_3) * local_38;
  *param_7 = fVar1;
  return;
}
