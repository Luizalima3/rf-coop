// ===== 802b932c FUN_802b932c =====

undefined4 FUN_802b932c(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float *pfVar7;
  
  pfVar7 = (float *)(param_1 + 0xc4);
  fVar6 = (*(float *)(param_1 + 0xb0) * *(float *)(param_1 + 0x4b8) +
          *(float *)(param_1 + 0xb4) * *(float *)(param_1 + 0x4bc)) * *(float *)(param_1 + 0x4a0);
  fVar1 = (*(float *)(param_1 + 0xb4) * *(float *)(param_1 + 0x4b8) -
          *(float *)(param_1 + 0xb0) * *(float *)(param_1 + 0x4bc)) * *(float *)(param_1 + 0x4a0);
  do {
    if (*(char *)(pfVar7 + 2) == '\0') {
      fVar2 = *pfVar7 - fVar6;
      fVar4 = pfVar7[1] - fVar1;
      fVar3 = *pfVar7 + fVar6;
      fVar5 = pfVar7[1] + fVar1;
      if ((((fVar2 <= *(float *)(param_1 + 0x4f4)) || (*(float *)(param_1 + 0x4fc) <= fVar2)) ||
          (fVar4 <= *(float *)(param_1 + 0x4f8))) || (*(float *)(param_1 + 0x500) <= fVar4)) {
        if (((*(float *)(param_1 + 0x4f4) < fVar3) && (fVar3 < *(float *)(param_1 + 0x4fc))) &&
           ((*(float *)(param_1 + 0x4f8) < fVar5 && (fVar5 < *(float *)(param_1 + 0x500))))) {
          fVar6 = pfVar7[1];
          *(float *)(param_1 + 0x100) = *pfVar7;
          *(float *)(param_1 + 0x104) = fVar6;
          *(float *)(param_1 + 0x108) = pfVar7[2];
          *(float *)(param_1 + 0xf4) = fVar2;
          *(float *)(param_1 + 0xf8) = fVar4;
          *(undefined1 *)(param_1 + 0xfc) = 0;
          *(undefined1 *)(param_1 + 0xfd) = 0xff;
          return 0xffffffff;
        }
      }
      else if (((fVar3 <= *(float *)(param_1 + 0x4f4)) || (*(float *)(param_1 + 0x4fc) <= fVar3)) ||
              ((fVar5 <= *(float *)(param_1 + 0x4f8) || (*(float *)(param_1 + 0x500) <= fVar5)))) {
        fVar6 = pfVar7[1];
        *(float *)(param_1 + 0xf4) = *pfVar7;
        *(float *)(param_1 + 0xf8) = fVar6;
        *(float *)(param_1 + 0xfc) = pfVar7[2];
        *(float *)(param_1 + 0x100) = fVar3;
        *(float *)(param_1 + 0x104) = fVar5;
        *(undefined1 *)(param_1 + 0x108) = 0;
        *(undefined1 *)(param_1 + 0x109) = 0xff;
        return 0xffffffff;
      }
    }
    pfVar7 = pfVar7 + 3;
    if ((float *)(param_1 + 0xf4) <= pfVar7) {
      return 0;
    }
  } while( true );
}
