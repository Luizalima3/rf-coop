// ===== 802cd6bc FUN_802cd6bc =====

void FUN_802cd6bc(int param_1,float *param_2)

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
  local_14 = param_2[1];
  fVar1 = ABS(local_18);
  local_10 = param_2[2];
  fVar2 = ABS(local_14);
  local_c = param_2[3];
  cVar7 = '\0';
  local_8 = param_2[4];
  local_4 = param_2[5];
  fVar3 = ABS(local_10);
  fVar4 = ABS(local_c);
  fVar5 = ABS(local_8);
  fVar6 = ABS(local_4);
  if ((((DAT_80348a44 <= fVar1) || (DAT_80348a44 <= fVar2)) || (DAT_80348a44 <= fVar3)) ||
     (((DAT_80348a44 <= fVar4 || (DAT_80348a44 <= fVar5)) || (DAT_80348a44 <= fVar6)))) {
    do {
      if ('-' < cVar7) break;
      fVar1 = fVar1 * DAT_80348a38;
      local_18 = local_18 * DAT_80348a38;
      local_14 = local_14 * DAT_80348a38;
      local_10 = local_10 * DAT_80348a38;
      local_c = local_c * DAT_80348a38;
      local_8 = local_8 * DAT_80348a38;
      local_4 = local_4 * DAT_80348a38;
      fVar2 = fVar2 * DAT_80348a38;
      fVar3 = fVar3 * DAT_80348a38;
      fVar4 = fVar4 * DAT_80348a38;
      fVar5 = fVar5 * DAT_80348a38;
      fVar6 = fVar6 * DAT_80348a38;
      cVar7 = cVar7 + '\x01';
    } while (((DAT_80348a44 <= fVar1) || (DAT_80348a44 <= fVar2)) ||
            ((DAT_80348a44 <= fVar3 ||
             (((DAT_80348a44 <= fVar4 || (DAT_80348a44 <= fVar5)) || (DAT_80348a44 <= fVar6))))));
  }
  else if (((fVar1 < DAT_80348a38) && (fVar2 < DAT_80348a38)) &&
          ((fVar3 < DAT_80348a38 &&
           (((fVar4 < DAT_80348a38 && (fVar5 < DAT_80348a38)) && (fVar6 < DAT_80348a38)))))) {
    while( true ) {
      fVar1 = fVar1 * DAT_80348a48;
      cVar7 = cVar7 + -1;
      local_18 = local_18 * DAT_80348a48;
      local_14 = local_14 * DAT_80348a48;
      local_10 = local_10 * DAT_80348a48;
      local_c = local_c * DAT_80348a48;
      local_8 = local_8 * DAT_80348a48;
      local_4 = local_4 * DAT_80348a48;
      fVar2 = fVar2 * DAT_80348a48;
      fVar3 = fVar3 * DAT_80348a48;
      fVar4 = fVar4 * DAT_80348a48;
      fVar5 = fVar5 * DAT_80348a48;
      fVar6 = fVar6 * DAT_80348a48;
      if ((((DAT_80348a38 <= fVar1) || (DAT_80348a38 <= fVar2)) || (DAT_80348a38 <= fVar3)) ||
         ((DAT_80348a38 <= fVar4 || (DAT_80348a38 <= fVar5)))) break;
      if ((DAT_80348a38 <= fVar6) || (cVar7 < -0x10)) break;
    }
  }
  FUN_80252f28(param_1,&local_18,(int)cVar7);
  return;
}
