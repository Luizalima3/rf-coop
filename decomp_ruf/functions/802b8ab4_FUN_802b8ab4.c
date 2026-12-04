// ===== 802b8ab4 FUN_802b8ab4 =====

void FUN_802b8ab4(int param_1,int param_2)

{
  byte bVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  double dVar6;
  float local_30;
  float local_2c;
  float local_28;
  undefined4 local_20;
  uint uStack_1c;
  undefined4 local_18;
  uint uStack_14;
  
  bVar1 = *(byte *)(param_2 + 0x36);
  local_20 = 0x43300000;
  local_18 = 0x43300000;
  if (bVar1 == 6) {
    return;
  }
  if (bVar1 < 6) {
    if (bVar1 == 3) {
      return;
    }
    if ((bVar1 < 3) && (bVar1 == 0)) {
      return;
    }
  }
  else if (8 < bVar1) {
    return;
  }
  fVar5 = (float)((double)CONCAT44(0x43300000,-(int)*(short *)(param_2 + 2) ^ 0x80000000) -
                 DOUBLE_805773b8) * *(float *)(param_1 + 0x4dc);
  if (FLOAT_80577390 <= fVar5) {
    fVar4 = FLOAT_80570ee4;
    if (fVar5 <= FLOAT_80570ee4) goto LAB_802b8b64;
  }
  else {
    fVar4 = -FLOAT_80570ee4;
    if (fVar4 <= fVar5) {
LAB_802b8b64:
      fVar4 = fVar5;
    }
  }
  *(float *)(param_1 + 0x4a4) = fVar4;
  uStack_14 = -(int)*(short *)(param_2 + 6) ^ 0x80000000;
  fVar5 = (float)((double)CONCAT44(0x43300000,uStack_14) - DOUBLE_805773b8) *
          *(float *)(param_1 + 0x4e4);
  if (FLOAT_80577390 <= fVar5) {
    fVar4 = FLOAT_80570ee4;
    if (fVar5 <= FLOAT_80570ee4) goto LAB_802b8bbc;
  }
  else {
    fVar4 = -FLOAT_80570ee4;
    if (fVar4 <= fVar5) {
LAB_802b8bbc:
      fVar4 = fVar5;
    }
  }
  *(float *)(param_1 + 0x4a8) = fVar4;
  uStack_1c = (int)*(short *)(param_2 + 4) ^ 0x80000000;
  fVar5 = (float)((double)CONCAT44(0x43300000,uStack_1c) - DOUBLE_805773b8) *
          *(float *)(param_1 + 0x4e0);
  if (FLOAT_80577390 <= fVar5) {
    fVar4 = FLOAT_80570ee4;
    if (fVar5 <= FLOAT_80570ee4) goto LAB_802b8c10;
  }
  else {
    fVar4 = -FLOAT_80570ee4;
    if (fVar4 <= fVar5) {
LAB_802b8c10:
      fVar4 = fVar5;
    }
  }
  fVar5 = *(float *)(param_1 + 0xc);
  fVar3 = *(float *)(param_1 + 0x10);
  fVar2 = *(float *)(param_1 + 0x14);
  *(float *)(param_1 + 0x4ac) = fVar4;
  FUN_802b8748((double)*(float *)(param_1 + 0x4a4),param_1,(float *)(param_1 + 0xc));
  FUN_802b8748((double)*(float *)(param_1 + 0x4a8),param_1,(float *)(param_1 + 0x10));
  FUN_802b8748((double)*(float *)(param_1 + 0x4ac),param_1,(float *)(param_1 + 0x14));
  dVar6 = thunk_FUN_80262c78((double)(*(float *)(param_1 + 0x14) * *(float *)(param_1 + 0x14) +
                                     *(float *)(param_1 + 0xc) * *(float *)(param_1 + 0xc) +
                                     *(float *)(param_1 + 0x10) * *(float *)(param_1 + 0x10)));
  fVar5 = fVar5 - *(float *)(param_1 + 0xc);
  fVar3 = fVar3 - *(float *)(param_1 + 0x10);
  fVar2 = fVar2 - *(float *)(param_1 + 0x14);
  *(float *)(param_1 + 0x18) = (float)dVar6;
  dVar6 = thunk_FUN_80262c78((double)(fVar2 * fVar2 + fVar5 * fVar5 + fVar3 * fVar3));
  *(float *)(param_1 + 0x1c) = (float)dVar6;
  FUN_802b87fc(param_1);
  FUN_802b8990(param_1);
  if (*(char *)(param_2 + 0x29) != '\0') {
    return;
  }
  if (*(char *)(param_2 + 0x28) != '\x01') {
    return;
  }
  if ((*(char *)(param_2 + 0x36) != '\x04') && (*(char *)(param_2 + 0x36) != '\x05')) {
    return;
  }
  fVar5 = (float)((double)(CONCAT44(local_18,-(int)*(short *)(param_2 + 0x2a)) ^ 0x80000000) -
                 DOUBLE_805773b8) * *(float *)(param_1 + 0x4e8);
  if (FLOAT_80577390 <= fVar5) {
    local_30 = FLOAT_80570ee8;
    if (fVar5 <= FLOAT_80570ee8) goto LAB_802b8d6c;
  }
  else {
    local_30 = -FLOAT_80570ee8;
    if (local_30 <= fVar5) {
LAB_802b8d6c:
      local_30 = fVar5;
    }
  }
  uStack_1c = -(int)*(short *)(param_2 + 0x2e) ^ 0x80000000;
  fVar5 = (float)((double)(CONCAT44(local_20,-(int)*(short *)(param_2 + 0x2e)) ^ 0x80000000) -
                 DOUBLE_805773b8) * *(float *)(param_1 + 0x4f0);
  if (FLOAT_80577390 <= fVar5) {
    local_2c = FLOAT_80570ee8;
    if (fVar5 <= FLOAT_80570ee8) goto LAB_802b8dc4;
  }
  else {
    local_2c = -FLOAT_80570ee8;
    if (local_2c <= fVar5) {
LAB_802b8dc4:
      local_2c = fVar5;
    }
  }
  uStack_14 = (int)*(short *)(param_2 + 0x2c) ^ 0x80000000;
  fVar5 = (float)((double)(CONCAT44(local_18,(int)*(short *)(param_2 + 0x2c)) ^ 0x80000000) -
                 DOUBLE_805773b8) * *(float *)(param_1 + 0x4ec);
  if (FLOAT_80577390 <= fVar5) {
    local_28 = FLOAT_80570ee8;
    if (FLOAT_80570ee8 < fVar5) goto LAB_802b8e1c;
  }
  else {
    local_28 = -FLOAT_80570ee8;
    if (fVar5 < local_28) goto LAB_802b8e1c;
  }
  local_28 = fVar5;
LAB_802b8e1c:
  if (*(char *)(param_1 + 0x526) != '\0') {
    FUN_8023411c((float *)&DAT_80547138,&local_30,&local_30);
  }
  fVar5 = *(float *)(param_1 + 0x68);
  fVar4 = *(float *)(param_1 + 0x6c);
  fVar3 = *(float *)(param_1 + 0x70);
  FUN_802b8748((double)local_30,param_1,(float *)(param_1 + 0x68));
  FUN_802b8748((double)local_2c,param_1,(float *)(param_1 + 0x6c));
  FUN_802b8748((double)local_28,param_1,(float *)(param_1 + 0x70));
  dVar6 = thunk_FUN_80262c78((double)(*(float *)(param_1 + 0x70) * *(float *)(param_1 + 0x70) +
                                     *(float *)(param_1 + 0x68) * *(float *)(param_1 + 0x68) +
                                     *(float *)(param_1 + 0x6c) * *(float *)(param_1 + 0x6c)));
  fVar5 = fVar5 - *(float *)(param_1 + 0x68);
  fVar4 = fVar4 - *(float *)(param_1 + 0x6c);
  fVar3 = fVar3 - *(float *)(param_1 + 0x70);
  *(float *)(param_1 + 0x74) = (float)dVar6;
  dVar6 = thunk_FUN_80262c78((double)(fVar3 * fVar3 + fVar5 * fVar5 + fVar4 * fVar4));
  *(float *)(param_1 + 0x78) = (float)dVar6;
  return;
}
