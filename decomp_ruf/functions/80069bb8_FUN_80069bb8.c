// ===== 80069bb8 FUN_80069bb8 =====

void FUN_80069bb8(int param_1)

{
  float fVar1;
  uint uVar2;
  bool bVar3;
  float local_38;
  undefined4 local_34;
  undefined4 local_30;
  float local_2c;
  undefined4 local_28;
  undefined4 local_24;
  float local_20;
  float local_1c;
  undefined4 local_18;
  float local_14;
  float local_10;
  undefined4 local_c;
  
  fVar1 = FLOAT_8057267c;
  if (*(int *)(param_1 + 0x9e4) == 0) {
    uVar2 = countLeadingZeros((uint)(ABS(*(float *)(param_1 + 0x99c) - *(float *)(param_1 + 0x9c8))
                                    < FLOAT_80572678));
    uVar2 = uVar2 >> 5;
    if (uVar2 == 0) {
      uVar2 = countLeadingZeros((uint)(ABS(*(float *)(param_1 + 0x9a0) - *(float *)(param_1 + 0x9cc)
                                          ) < FLOAT_80572678));
      uVar2 = uVar2 >> 5;
    }
    if (uVar2 == 0) {
      uVar2 = countLeadingZeros((uint)(ABS(*(float *)(param_1 + 0x9a4) - *(float *)(param_1 + 0x9d0)
                                          ) < FLOAT_80572678));
      uVar2 = uVar2 >> 5;
    }
    if (uVar2 != 0) {
      *(undefined4 *)(param_1 + 0x9d4) = *(undefined4 *)(param_1 + 0x9bc);
      *(undefined4 *)(param_1 + 0x9d8) = *(undefined4 *)(param_1 + 0x9c0);
      *(undefined4 *)(param_1 + 0x9dc) = *(undefined4 *)(param_1 + 0x9c4);
      *(float *)(param_1 + 0x9e0) = fVar1;
    }
    fVar1 = *(float *)(param_1 + 0x9e0) - FLOAT_805725e0;
    bVar3 = fVar1 <= FLOAT_805725d8;
    *(undefined4 *)(param_1 + 0x9c8) = *(undefined4 *)(param_1 + 0x99c);
    *(undefined4 *)(param_1 + 0x9cc) = *(undefined4 *)(param_1 + 0x9a0);
    *(undefined4 *)(param_1 + 0x9d0) = *(undefined4 *)(param_1 + 0x9a4);
    *(float *)(param_1 + 0x9e0) = fVar1;
    if (bVar3) {
      *(undefined4 *)(param_1 + 0x9bc) = *(undefined4 *)(param_1 + 0x99c);
      *(undefined4 *)(param_1 + 0x9c0) = *(undefined4 *)(param_1 + 0x9a0);
      *(undefined4 *)(param_1 + 0x9c4) = *(undefined4 *)(param_1 + 0x9a4);
    }
    else {
      local_14 = *(float *)(param_1 + 0x9c8);
      local_10 = *(float *)(param_1 + 0x9cc);
      local_c = *(undefined4 *)(param_1 + 0x9d0);
      FUN_802343a4(&local_14,(float *)(param_1 + 0x9d4),&local_14);
      local_10 = FLOAT_805725d8;
      FUN_802343c8((double)(FLOAT_805725e0 - *(float *)(param_1 + 0x9e0) / FLOAT_8057267c),&local_14
                   ,&local_14);
      local_2c = *(float *)(param_1 + 0x9d4);
      local_28 = *(undefined4 *)(param_1 + 0x9d8);
      local_24 = *(undefined4 *)(param_1 + 0x9dc);
      FUN_80234380(&local_2c,&local_14,&local_2c);
      fVar1 = FLOAT_805725d8;
      *(float *)(param_1 + 0x9bc) = local_2c;
      *(undefined4 *)(param_1 + 0x9c0) = local_28;
      *(undefined4 *)(param_1 + 0x9c4) = local_24;
      *(float *)(param_1 + 0x9e0) = fVar1;
    }
  }
  else {
    uVar2 = countLeadingZeros((uint)(ABS(*(float *)(param_1 + 0x990) - *(float *)(param_1 + 0x9c8))
                                    < FLOAT_80572678));
    uVar2 = uVar2 >> 5;
    if (uVar2 == 0) {
      uVar2 = countLeadingZeros((uint)(ABS(*(float *)(param_1 + 0x994) - *(float *)(param_1 + 0x9cc)
                                          ) < FLOAT_80572678));
      uVar2 = uVar2 >> 5;
    }
    if (uVar2 == 0) {
      uVar2 = countLeadingZeros((uint)(ABS(*(float *)(param_1 + 0x998) - *(float *)(param_1 + 0x9d0)
                                          ) < FLOAT_80572678));
      uVar2 = uVar2 >> 5;
    }
    if (uVar2 != 0) {
      *(undefined4 *)(param_1 + 0x9d4) = *(undefined4 *)(param_1 + 0x9bc);
      *(undefined4 *)(param_1 + 0x9d8) = *(undefined4 *)(param_1 + 0x9c0);
      *(undefined4 *)(param_1 + 0x9dc) = *(undefined4 *)(param_1 + 0x9c4);
      *(float *)(param_1 + 0x9e0) = fVar1;
    }
    fVar1 = *(float *)(param_1 + 0x9e0) - FLOAT_805725e0;
    bVar3 = fVar1 <= FLOAT_805725d8;
    *(undefined4 *)(param_1 + 0x9c8) = *(undefined4 *)(param_1 + 0x990);
    *(undefined4 *)(param_1 + 0x9cc) = *(undefined4 *)(param_1 + 0x994);
    *(undefined4 *)(param_1 + 0x9d0) = *(undefined4 *)(param_1 + 0x998);
    *(float *)(param_1 + 0x9e0) = fVar1;
    if (bVar3) {
      *(undefined4 *)(param_1 + 0x9bc) = *(undefined4 *)(param_1 + 0x990);
      *(undefined4 *)(param_1 + 0x9c0) = *(undefined4 *)(param_1 + 0x994);
      *(undefined4 *)(param_1 + 0x9c4) = *(undefined4 *)(param_1 + 0x998);
      *(undefined4 *)(param_1 + 0x9b0) = *(undefined4 *)(param_1 + 0x99c);
      *(undefined4 *)(param_1 + 0x9b4) = *(undefined4 *)(param_1 + 0x9a0);
      *(undefined4 *)(param_1 + 0x9b8) = *(undefined4 *)(param_1 + 0x9a4);
    }
    else {
      local_20 = *(float *)(param_1 + 0x9c8);
      local_1c = *(float *)(param_1 + 0x9cc);
      local_18 = *(undefined4 *)(param_1 + 0x9d0);
      FUN_802343a4(&local_20,(float *)(param_1 + 0x9d4),&local_20);
      local_1c = FLOAT_805725d8;
      FUN_802343c8((double)(FLOAT_805725e0 - *(float *)(param_1 + 0x9e0) / FLOAT_8057267c),&local_20
                   ,&local_20);
      local_38 = *(float *)(param_1 + 0x9d4);
      local_34 = *(undefined4 *)(param_1 + 0x9d8);
      local_30 = *(undefined4 *)(param_1 + 0x9dc);
      FUN_80234380(&local_38,&local_20,&local_38);
      fVar1 = FLOAT_805725d8;
      *(float *)(param_1 + 0x9bc) = local_38;
      *(undefined4 *)(param_1 + 0x9c0) = local_34;
      *(undefined4 *)(param_1 + 0x9c4) = local_30;
      *(float *)(param_1 + 0x9e0) = fVar1;
      FUN_80234380((float *)(param_1 + 0x9b0),(float *)(param_1 + 0x9bc),(float *)(param_1 + 0x9b0))
      ;
    }
  }
  return;
}
