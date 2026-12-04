// ===== 802f371c FUN_802f371c =====

/* WARNING: Removing unreachable block (ram,0x802f38c0) */
/* WARNING: Removing unreachable block (ram,0x802f372c) */

void FUN_802f371c(double param_1,int *param_2,int param_3)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  double dVar5;
  undefined2 local_38;
  undefined2 local_36;
  undefined2 local_34;
  undefined2 local_32;
  undefined2 local_30;
  undefined2 local_2e;
  undefined2 local_2c;
  undefined4 local_28;
  uint uStack_24;
  
  FUN_8022c2b0();
  if (*param_2 == 0) {
    FUN_8022c2d8();
  }
  else {
    if (param_3 == 0) {
      local_28 = 0x43300000;
      uStack_24 = param_2[6] ^ 0x80000000;
      dVar5 = (double)((float)(param_1 *
                              (double)(float)((double)CONCAT44(0x43300000,uStack_24) -
                                             DOUBLE_80577560)) / FLOAT_80577550);
      FUN_8022c2b0();
      iVar3 = *param_2;
      if (iVar3 == 0) {
        FUN_8022c2d8();
      }
      else {
        iVar4 = FUN_802558e4((double)(float)((double)FLOAT_80577570 * dVar5));
        *(short *)(iVar3 + 0xce) = (short)((uint)iVar4 >> 0x10);
        *(short *)(*param_2 + 0xd0) = (short)iVar4;
        if ((param_2[1] & 0x10000U) == 0) {
          param_2[1] = param_2[1] | 0x20000;
        }
        FUN_8022c2d8();
      }
    }
    else {
      local_28 = 0x43300000;
      uStack_24 = param_2[6] ^ 0x80000000;
      fVar1 = (float)(param_1 *
                     (double)(float)((double)CONCAT44(0x43300000,uStack_24) - DOUBLE_80577560)) /
              FLOAT_80577550;
      fVar2 = FLOAT_80577568;
      if ((fVar1 <= FLOAT_80577568) && (fVar2 = FLOAT_8057756c, FLOAT_8057756c <= fVar1)) {
        fVar2 = fVar1;
      }
      iVar3 = FUN_802558e4((double)(FLOAT_80577570 * fVar2));
      local_38 = (undefined2)((uint)iVar3 >> 0x10);
      local_36 = (undefined2)iVar3;
      local_34 = 0;
      local_32 = 0;
      local_30 = 0;
      local_2e = 0;
      local_2c = 0;
      FUN_8022c2b0();
      if (*param_2 == 0) {
        FUN_8022c2d8();
      }
      else {
        FUN_80004338(*param_2 + 0xce,(uint)&local_38,0xe);
        param_2[1] = param_2[1] & 0xfffdffffU | 0x10000;
        FUN_8022c2d8();
      }
    }
    FUN_8022c2d8();
  }
  return;
}
