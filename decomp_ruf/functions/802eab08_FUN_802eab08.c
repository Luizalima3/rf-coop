// ===== 802eab08 FUN_802eab08 =====

void FUN_802eab08(int param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  char cVar7;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  local_18 = *param_2;
  cVar7 = '\0';
  local_14 = param_2[1];
  fVar1 = ABS(local_18);
  local_10 = param_2[2];
  fVar2 = ABS(local_14);
  local_c = param_2[3];
  local_8 = param_2[4];
  local_4 = param_2[5];
  fVar3 = ABS(local_10);
  fVar4 = ABS(local_c);
  fVar5 = ABS(local_8);
  fVar6 = ABS(local_4);
  if ((((FLOAT_805774c4 <= fVar1) || (FLOAT_805774c4 <= fVar2)) || (FLOAT_805774c4 <= fVar3)) ||
     (((FLOAT_805774c4 <= fVar4 || (FLOAT_805774c4 <= fVar5)) || (FLOAT_805774c4 <= fVar6)))) {
    do {
      if ('-' < cVar7) break;
      fVar1 = fVar1 * FLOAT_805774b8;
      local_18 = local_18 * FLOAT_805774b8;
      local_14 = local_14 * FLOAT_805774b8;
      local_10 = local_10 * FLOAT_805774b8;
      local_c = local_c * FLOAT_805774b8;
      local_8 = local_8 * FLOAT_805774b8;
      local_4 = local_4 * FLOAT_805774b8;
      fVar2 = fVar2 * FLOAT_805774b8;
      fVar3 = fVar3 * FLOAT_805774b8;
      fVar4 = fVar4 * FLOAT_805774b8;
      fVar5 = fVar5 * FLOAT_805774b8;
      fVar6 = fVar6 * FLOAT_805774b8;
      cVar7 = cVar7 + '\x01';
    } while (((FLOAT_805774c4 <= fVar1) || (FLOAT_805774c4 <= fVar2)) ||
            ((FLOAT_805774c4 <= fVar3 ||
             (((FLOAT_805774c4 <= fVar4 || (FLOAT_805774c4 <= fVar5)) || (FLOAT_805774c4 <= fVar6)))
             )));
  }
  else if (((fVar1 < FLOAT_805774b8) && (fVar2 < FLOAT_805774b8)) &&
          ((fVar3 < FLOAT_805774b8 &&
           (((fVar4 < FLOAT_805774b8 && (fVar5 < FLOAT_805774b8)) && (fVar6 < FLOAT_805774b8)))))) {
    while( true ) {
      fVar1 = fVar1 * FLOAT_805774c8;
      cVar7 = cVar7 + -1;
      local_18 = local_18 * FLOAT_805774c8;
      local_14 = local_14 * FLOAT_805774c8;
      local_10 = local_10 * FLOAT_805774c8;
      local_c = local_c * FLOAT_805774c8;
      local_8 = local_8 * FLOAT_805774c8;
      local_4 = local_4 * FLOAT_805774c8;
      fVar2 = fVar2 * FLOAT_805774c8;
      fVar3 = fVar3 * FLOAT_805774c8;
      fVar4 = fVar4 * FLOAT_805774c8;
      fVar5 = fVar5 * FLOAT_805774c8;
      fVar6 = fVar6 * FLOAT_805774c8;
      if ((((FLOAT_805774b8 <= fVar1) || (FLOAT_805774b8 <= fVar2)) || (FLOAT_805774b8 <= fVar3)) ||
         ((FLOAT_805774b8 <= fVar4 || (FLOAT_805774b8 <= fVar5)))) break;
      if ((FLOAT_805774b8 <= fVar6) || (cVar7 < -0x10)) break;
    }
  }
  FUN_80252f28(param_1,&local_18,(int)cVar7);
  return;
}
