// ===== 801a47f8 FUN_801a47f8 =====

void FUN_801a47f8(int *param_1,int param_2)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  bool bVar4;
  undefined4 uVar5;
  double dVar6;
  double dVar7;
  
  if (param_2 == 0) {
    uVar5 = 0xc;
    uVar3 = countLeadingZeros(param_1[0x370]);
    uVar3 = uVar3 >> 5;
    if (uVar3 != 0) {
      uVar5 = 0x11;
    }
    if (param_1[0xaf] == 2) {
      if (uVar3 == 0) {
        FUN_800a9564((double)((FLOAT_805758b8 * (float)param_1[0x34a]) / FLOAT_805758bc),
                     (double)FLOAT_80575934,(int)param_1,uVar5);
      }
      else {
        FUN_800a94c0((double)FLOAT_80575934,(int)param_1,uVar5,1);
      }
    }
    else {
      FUN_800a9604((double)((FLOAT_805758b8 * (float)param_1[0x349]) / FLOAT_805758bc),
                   (double)FLOAT_80575934,param_1,uVar5);
    }
    if (uVar3 != 0) {
      FUN_8010a74c(-0x7fb46260,0xf98);
    }
  }
  else if (param_2 == 1) {
    if (param_1[0x370] == 0) {
      FUN_801a2fdc(param_1,4);
      fVar2 = *(float *)(param_1[0x1c] + 0x54);
      if ((0xe < (int)fVar2) && (param_1[0x341] == 0)) {
        FUN_801a23d8((double)((FLOAT_805758b8 * (float)param_1[0x35d]) / FLOAT_805758bc),
                     (int)param_1);
        param_1[0x341] = 1;
        FUN_8007fa58(param_1,0,1);
        FUN_8007fa58(param_1,1,1);
        FUN_8007fa58(param_1,2,1);
      }
      if (param_1[0x341] == 1) {
        dVar6 = (double)(**(code **)(*param_1 + 0x2c))(param_1);
        dVar7 = (double)(float)param_1[0xb6];
        if (dVar7 <= (double)FLOAT_805758b8) {
          if (dVar7 <= (double)FLOAT_805758c4) {
            dVar7 = (double)(float)((double)FLOAT_805758c0 + dVar7);
          }
        }
        else {
          dVar7 = (double)(float)(dVar7 - (double)FLOAT_805758c0);
        }
        fVar1 = (float)(dVar7 - dVar6);
        if (fVar1 <= FLOAT_805758b8) {
          if (fVar1 < FLOAT_805758c4) {
            fVar1 = fVar1 + FLOAT_805758c0;
          }
        }
        else {
          fVar1 = fVar1 - FLOAT_805758c0;
        }
        if (fVar1 <= FLOAT_805758b8) {
          dVar6 = (double)(**(code **)(*param_1 + 0x2c))(param_1);
          dVar7 = (double)(float)param_1[0xb6];
          if (dVar7 <= (double)FLOAT_805758b8) {
            if (dVar7 <= (double)FLOAT_805758c4) {
              dVar7 = (double)(float)((double)FLOAT_805758c0 + dVar7);
            }
          }
          else {
            dVar7 = (double)(float)(dVar7 - (double)FLOAT_805758c0);
          }
          fVar1 = (float)(dVar7 - dVar6);
          if (fVar1 <= FLOAT_805758b8) {
            if (fVar1 < FLOAT_805758c4) {
              fVar1 = fVar1 + FLOAT_805758c0;
            }
          }
          else {
            fVar1 = fVar1 - FLOAT_805758c0;
          }
          if (FLOAT_805758c4 < fVar1) {
            dVar6 = (double)(**(code **)(*param_1 + 0x2c))(param_1);
            dVar7 = (double)(float)param_1[0xb6];
            if (dVar7 <= (double)FLOAT_805758b8) {
              if (dVar7 <= (double)FLOAT_805758c4) {
                dVar7 = (double)(float)((double)FLOAT_805758c0 + dVar7);
              }
            }
            else {
              dVar7 = (double)(float)(dVar7 - (double)FLOAT_805758c0);
            }
            fVar1 = (float)(dVar7 - dVar6);
            if (fVar1 <= FLOAT_805758b8) {
              if (fVar1 < FLOAT_805758c4) {
                fVar1 = fVar1 + FLOAT_805758c0;
              }
            }
            else {
              fVar1 = fVar1 - FLOAT_805758c0;
            }
          }
          else {
            dVar6 = (double)(**(code **)(*param_1 + 0x2c))(param_1);
            dVar7 = (double)(float)param_1[0xb6];
            if (dVar7 <= (double)FLOAT_805758b8) {
              if (dVar7 <= (double)FLOAT_805758c4) {
                dVar7 = (double)(float)((double)FLOAT_805758c0 + dVar7);
              }
            }
            else {
              dVar7 = (double)(float)(dVar7 - (double)FLOAT_805758c0);
            }
            fVar1 = (float)(dVar7 - dVar6);
            if (fVar1 <= FLOAT_805758b8) {
              if (fVar1 < FLOAT_805758c4) {
                fVar1 = fVar1 + FLOAT_805758c0;
              }
            }
            else {
              fVar1 = fVar1 - FLOAT_805758c0;
            }
            fVar1 = FLOAT_805758c0 + fVar1;
          }
        }
        else {
          dVar6 = (double)(**(code **)(*param_1 + 0x2c))(param_1);
          dVar7 = (double)(float)param_1[0xb6];
          if (dVar7 <= (double)FLOAT_805758b8) {
            if (dVar7 <= (double)FLOAT_805758c4) {
              dVar7 = (double)(float)((double)FLOAT_805758c0 + dVar7);
            }
          }
          else {
            dVar7 = (double)(float)(dVar7 - (double)FLOAT_805758c0);
          }
          fVar1 = (float)(dVar7 - dVar6);
          if (fVar1 <= FLOAT_805758b8) {
            if (fVar1 < FLOAT_805758c4) {
              fVar1 = fVar1 + FLOAT_805758c0;
            }
          }
          else {
            fVar1 = fVar1 - FLOAT_805758c0;
          }
          fVar1 = fVar1 - FLOAT_805758c0;
        }
        if ((ABS(fVar1) <= FLOAT_8057590c) || (0x1e < (int)fVar2)) {
          param_1[0x62] = (int)FLOAT_80575868;
        }
        else {
          FUN_801a23d8((double)((FLOAT_805758b8 * (float)param_1[0x35d]) / FLOAT_805758bc),
                       (int)param_1);
        }
      }
      fVar2 = FLOAT_80575868;
      if (0 < param_1[0x340]) {
        param_1[0xac] = 1;
        param_1[0x62] = (int)fVar2;
        FUN_801a2ab8(param_1,0);
      }
    }
    else {
      bVar4 = FUN_8007ef78(param_1);
      if ((bVar4) || (1 < param_1[0x340])) {
        param_1[0xac] = 1;
      }
    }
  }
  return;
}
