// ===== 8008ae3c FUN_8008ae3c =====

/* WARNING: Removing unreachable block (ram,0x8008b0a0) */
/* WARNING: Removing unreachable block (ram,0x8008ae4c) */

void FUN_8008ae3c(undefined4 param_1,undefined4 param_2,int param_3,float *param_4,float *param_5,
                 undefined4 *param_6,float *param_7)

{
  uint uVar1;
  bool bVar2;
  undefined4 *extraout_r4;
  double dVar3;
  double dVar4;
  double in_f31;
  double in_ps31_1;
  float afStack_88 [3];
  float afStack_7c [3];
  float fStack_70;
  float local_6c;
  float fStack_64;
  float local_60;
  float fStack_58;
  float local_54;
  float fStack_4c;
  float local_48;
  float fStack_40;
  float local_3c;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  FUN_80255a08();
  if (extraout_r4[0x17] == 0) {
    FUN_80085774(extraout_r4 + 5,param_6);
    dVar3 = (double)FLOAT_80572950;
    extraout_r4[6] = FLOAT_80572908;
    FUN_8008b0c0(dVar3,(float *)(extraout_r4 + 5));
    FUN_8008ad80(&fStack_40,param_4,param_5);
    local_3c = FLOAT_80572908;
    dVar3 = FUN_8008b15c(&fStack_40,(float *)(extraout_r4 + 5));
    dVar3 = FUN_8008ad74(dVar3);
    if ((double)FLOAT_80572950 < dVar3) {
      FUN_8008b0c0((double)FLOAT_80572910,(float *)(extraout_r4 + 5));
    }
    FUN_80088a78((float *)(extraout_r4 + 5));
    uVar1 = FUN_8008ada8(param_7,(float *)&DAT_804890c8);
    if (uVar1 == 0) {
      FUN_80085774(extraout_r4 + 0xd,&DAT_804890c8);
    }
    else {
      FUN_80085774(extraout_r4 + 0xd,param_7);
      dVar3 = (double)FLOAT_80572950;
      extraout_r4[0xe] = FLOAT_80572908;
      FUN_8008b0c0(dVar3,(float *)(extraout_r4 + 0xd));
      FUN_8008ad80(&fStack_4c,param_5,param_4);
      local_48 = FLOAT_80572908;
      dVar3 = FUN_8008b15c(&fStack_4c,(float *)(extraout_r4 + 0xd));
      dVar3 = FUN_8008ad74(dVar3);
      if (dVar3 < (double)FLOAT_80572950) {
        FUN_8008b0c0((double)FLOAT_80572910,(float *)(extraout_r4 + 0xd));
      }
      FUN_80088a78((float *)(extraout_r4 + 0xd));
      bVar2 = FUN_8008acf8((float *)(extraout_r4 + 2),(float *)(extraout_r4 + 0x10));
      if (bVar2) {
        FUN_8008ad80(&fStack_58,param_5,param_4);
        local_54 = FLOAT_80572908;
        FUN_8008b4bc(&fStack_64,&fStack_58,(float *)(extraout_r4 + 5));
        local_60 = FLOAT_80572908;
        FUN_8008b4bc(&fStack_70,&fStack_58,(float *)(extraout_r4 + 0xd));
        local_6c = FLOAT_80572908;
        dVar3 = FUN_8008b15c(&fStack_58,&fStack_64);
        dVar4 = FUN_8008b15c(&fStack_58,&fStack_70);
        if ((float)(dVar3 * dVar4) < FLOAT_80572908) {
          FUN_8008ad80(afStack_7c,(float *)(extraout_r4 + 2),param_4);
          dVar4 = FUN_8008b15c(afStack_7c,&fStack_58);
          if ((float)(dVar3 * dVar4) < FLOAT_80572908) {
            FUN_80085774(extraout_r4 + 5,extraout_r4 + 0xd);
          }
          FUN_80085774(extraout_r4 + 0xd,&DAT_804890c8);
        }
      }
    }
    *extraout_r4 = 1;
    FUN_8008b508((undefined2 *)(extraout_r4 + 0xc),(undefined2 *)(param_3 + 0xc));
    dVar3 = FUN_8008b4e4((double)(float)extraout_r4[1]);
    extraout_r4[1] = (float)dVar3;
  }
  else {
    FUN_8008ad80(afStack_88,param_4,(float *)(extraout_r4 + 2));
    FUN_80085774(extraout_r4 + 5,afStack_88);
    FUN_80088a78((float *)(extraout_r4 + 5));
    FUN_80085774(extraout_r4 + 0xd,&DAT_804890c8);
    *extraout_r4 = 1;
  }
  FUN_80255a54();
  return;
}
