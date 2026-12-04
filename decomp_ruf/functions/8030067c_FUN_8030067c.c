// ===== 8030067c FUN_8030067c =====

/* WARNING: Removing unreachable block (ram,0x80300998) */
/* WARNING: Removing unreachable block (ram,0x80300990) */
/* WARNING: Removing unreachable block (ram,0x80300988) */
/* WARNING: Removing unreachable block (ram,0x80300980) */
/* WARNING: Removing unreachable block (ram,0x80300978) */
/* WARNING: Removing unreachable block (ram,0x80300970) */
/* WARNING: Removing unreachable block (ram,0x80300968) */
/* WARNING: Removing unreachable block (ram,0x803006bc) */
/* WARNING: Removing unreachable block (ram,0x803006b4) */
/* WARNING: Removing unreachable block (ram,0x803006ac) */
/* WARNING: Removing unreachable block (ram,0x803006a4) */
/* WARNING: Removing unreachable block (ram,0x8030069c) */
/* WARNING: Removing unreachable block (ram,0x80300694) */
/* WARNING: Removing unreachable block (ram,0x8030068c) */

void FUN_8030067c(double param_1,double param_2,double param_3,double param_4,double param_5,
                 double param_6,float *param_7,float *param_8,float *param_9)

{
  float fVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  float local_88;
  float local_84 [3];
  
  FUN_80300b38(param_2,param_1,param_7,local_84,&local_88);
  dVar4 = -param_5;
  dVar2 = (double)local_84[0];
  dVar5 = -param_4;
  if (dVar4 <= dVar2) {
    dVar3 = (double)FLOAT_8057772c;
    if (dVar3 <= dVar2) {
      if (dVar5 <= dVar2) {
        if (param_4 <= dVar2) {
          dVar4 = (double)FLOAT_80577738;
          if (dVar4 <= dVar2) {
            if (param_5 <= dVar2) {
              dVar4 = (double)FLOAT_80577728;
              if (param_5 == dVar4) {
                fVar1 = FLOAT_80577734;
              }
              else {
                fVar1 = (float)(dVar2 * (double)FLOAT_805776fc) / (float)(param_5 - dVar4) +
                        (float)((double)(float)(param_5 * (double)FLOAT_80577700) - dVar4) /
                        (float)(param_5 - dVar4);
              }
              dVar6 = (double)fVar1;
              dVar2 = (double)FLOAT_805776fc;
            }
            else {
              dVar6 = (double)FLOAT_805776fc;
              if (dVar4 == param_5) {
                dVar2 = (double)FLOAT_80577734;
              }
              else {
                dVar2 = (double)((float)(dVar2 * (double)FLOAT_80577730) / (float)(dVar4 - param_5)
                                + (float)(dVar4 - (double)(float)(param_5 * (double)FLOAT_80577700))
                                  / (float)(dVar4 - param_5));
              }
            }
          }
          else {
            dVar6 = (double)FLOAT_805776fc;
            if (param_4 == dVar4) {
              dVar2 = (double)FLOAT_80577724;
            }
            else {
              dVar2 = (double)((float)(dVar2 * (double)FLOAT_80577730) / (float)(param_4 - dVar4) +
                              (float)((double)(float)(param_4 * (double)FLOAT_80577700) - dVar3) /
                              (float)(param_4 - dVar4));
            }
          }
        }
        else {
          if (dVar5 == param_4) {
            fVar1 = FLOAT_80577700;
          }
          else {
            fVar1 = (float)(dVar2 * (double)FLOAT_8057773c) / (float)(dVar5 - param_4) +
                    ((float)(dVar5 * (double)FLOAT_805776fc) -
                    (float)(param_4 * (double)FLOAT_80577730)) / (float)(dVar5 - param_4);
          }
          dVar6 = (double)fVar1;
          dVar2 = (double)FLOAT_80577730;
        }
      }
      else {
        dVar6 = (double)FLOAT_80577730;
        if (dVar3 == dVar5) {
          dVar2 = (double)FLOAT_80577724;
        }
        else {
          dVar2 = (double)((float)(dVar2 * (double)FLOAT_805776fc) / (float)(dVar3 - dVar5) +
                          (FLOAT_80577738 - (float)(dVar5 * (double)FLOAT_80577700)) /
                          (float)(dVar3 - dVar5));
        }
      }
    }
    else {
      dVar6 = (double)FLOAT_80577730;
      if (dVar4 == dVar3) {
        dVar2 = (double)FLOAT_80577734;
      }
      else {
        dVar2 = (double)((float)(dVar2 * (double)FLOAT_805776fc) / (float)(dVar4 - dVar3) +
                        (float)((double)(float)(dVar4 * (double)FLOAT_80577700) - dVar3) /
                        (float)(dVar4 - dVar3));
      }
    }
  }
  else {
    if ((double)FLOAT_80577720 == dVar4) {
      fVar1 = FLOAT_80577724;
    }
    else {
      fVar1 = (float)((double)FLOAT_80577720 - dVar4);
      fVar1 = (float)(dVar2 * (double)FLOAT_805776fc) / fVar1 +
              (FLOAT_80577728 - (float)(dVar4 * (double)FLOAT_80577700)) / fVar1;
    }
    dVar6 = (double)fVar1;
    dVar2 = (double)FLOAT_805776fc;
  }
  dVar4 = FUN_80262704(param_5);
  dVar5 = (double)(float)dVar4;
  dVar4 = FUN_80262704(param_4);
  dVar5 = (double)((float)((double)(float)dVar4 + dVar5) * FLOAT_80577734);
  dVar4 = FUN_80262704(param_5);
  fVar1 = FLOAT_805776fc;
  *param_8 = (float)(dVar6 * param_3) * local_88;
  *param_9 = (float)(param_6 +
                    (double)(fVar1 + (float)(dVar2 * param_3) * local_88 +
                                     (float)(dVar5 / (double)(float)(dVar5 + -(double)(float)dVar4))
                                     * (fVar1 - local_88)));
  return;
}
