// ===== 8005ada8 FUN_8005ada8 =====

void FUN_8005ada8(int param_1,int param_2)

{
  float fVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  
  uVar4 = (uint)DAT_80492824;
  uVar3 = (uint)DAT_80492825;
  if ((param_2 == 2) || (param_2 == 1)) {
    uVar4 = 0xc;
    uVar3 = 0;
  }
  if ((uVar4 < 4) || (0x12 < uVar4)) {
    if ((uVar4 < 0x13) || (0x14 < uVar4)) {
      if (uVar4 < 4) {
        uVar4 = uVar4 + 3;
      }
      else {
        uVar4 = uVar4 - 0x15;
      }
      uVar4 = (uint)(FLOAT_805723e0 *
                    (FLOAT_805723e8 -
                    (FLOAT_805723d8 *
                     (float)((double)CONCAT44(0x43300000,uVar4 ^ 0x80000000) - DOUBLE_80572400) +
                    (float)((double)CONCAT44(0x43300000,uVar3) - DOUBLE_805723c8)) / FLOAT_805723e4)
                    );
      if ((uVar4 & 0xff) + 0x14 < 0x50) {
        cVar2 = (char)uVar4 + '\x14';
      }
      else {
        cVar2 = 'P';
      }
      *(char *)(param_1 + 0x2c4) = cVar2;
    }
    else {
      uVar4 = (uint)(FLOAT_805723e0 *
                    ((FLOAT_805723d8 *
                      (float)((double)CONCAT44(0x43300000,uVar4 - 0x12 ^ 0x80000000) -
                             DOUBLE_80572400) +
                     (float)((double)CONCAT44(0x43300000,uVar3) - DOUBLE_805723c8)) / FLOAT_805723dc
                    ));
      if ((uVar4 & 0xff) + 0x14 < 0x50) {
        cVar2 = (char)uVar4 + '\x14';
      }
      else {
        cVar2 = 'P';
      }
      *(char *)(param_1 + 0x2c4) = cVar2;
    }
  }
  else if (uVar4 < 6) {
    uVar4 = (uint)(FLOAT_805723e0 *
                  ((FLOAT_805723d8 *
                    (float)((double)CONCAT44(0x43300000,uVar4 - 4 ^ 0x80000000) - DOUBLE_80572400) +
                   (float)((double)CONCAT44(0x43300000,uVar3) - DOUBLE_805723c8)) / FLOAT_805723ec))
    ;
    if ((uVar4 & 0xff) + 0x14 < 0x50) {
      cVar2 = (char)uVar4 + '\x14';
    }
    else {
      cVar2 = 'P';
    }
    *(char *)(param_1 + 0x2c4) = cVar2;
  }
  else if (uVar4 < 0xc) {
    uVar4 = (uint)(FLOAT_805723f4 *
                  ((FLOAT_805723d8 *
                    (float)((double)CONCAT44(0x43300000,uVar4 - 6 ^ 0x80000000) - DOUBLE_80572400) +
                   (float)((double)CONCAT44(0x43300000,uVar3) - DOUBLE_805723c8)) / FLOAT_805723f0))
    ;
    if ((uVar4 & 0xff) + 0x50 < 200) {
      cVar2 = (char)uVar4 + 'P';
    }
    else {
      cVar2 = -0x38;
    }
    *(char *)(param_1 + 0x2c4) = cVar2;
  }
  else {
    fVar1 = FLOAT_805723f4 *
            (FLOAT_805723e8 -
            (FLOAT_805723d8 *
             (float)((double)CONCAT44(0x43300000,uVar4 - 0xc ^ 0x80000000) - DOUBLE_80572400) +
            (float)((double)CONCAT44(0x43300000,uVar3) - DOUBLE_805723c8)) / FLOAT_805723f0);
    if (fVar1 <= FLOAT_805723f8) {
      fVar1 = FLOAT_805723f8;
    }
    *(char *)(param_1 + 0x2c4) = (char)(int)fVar1;
  }
  return;
}
