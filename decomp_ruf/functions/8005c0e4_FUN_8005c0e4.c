// ===== 8005c0e4 FUN_8005c0e4 =====

void FUN_8005c0e4(int param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  
  if ((param_2 == 2) || (param_2 == 1)) {
    FUN_8005bf90((double)FLOAT_80572418,param_1,1,1);
  }
  else {
    uVar6 = (uint)DAT_80492824;
    uVar5 = (uint)DAT_80492825;
    iVar2 = (uint)DAT_80492821 * 5;
    uVar7 = (uint)(byte)(&DAT_8034fd7c)[iVar2];
    uVar4 = (uint)(byte)(&DAT_8034fd7b)[iVar2];
    bVar1 = (&DAT_8034fd7a)[iVar2];
    uVar8 = (uint)(byte)(&DAT_8034fd79)[iVar2];
    if ((uVar6 < uVar7) || (uVar4 <= uVar6)) {
      if (uVar6 < uVar7) {
        iVar2 = 0x18 - uVar4;
      }
      else {
        iVar2 = -uVar4;
      }
      uVar4 = ((uVar7 + 0x18) - uVar4) * 0x3c - (uVar5 + (uVar6 + iVar2) * 0x3c);
      if (uVar4 < 0x1e) {
        FUN_8005bf90((double)(FLOAT_805723e8 -
                             (float)((double)CONCAT44(0x43300000,uVar4) - DOUBLE_805723c8) /
                             FLOAT_80572428),param_1,3,4);
      }
      else {
        FUN_8005bf90((double)FLOAT_80572418,param_1,3,4);
      }
    }
    else if (uVar6 < (byte)(&DAT_8034fd78)[iVar2]) {
      uVar4 = (uint)(byte)(&DAT_8034fd78)[iVar2] * 0x3c + (uVar6 * -0x3c - uVar5);
      if (uVar4 < 0x1e) {
        FUN_8005bf90((double)(FLOAT_805723e8 -
                             (float)((double)CONCAT44(0x43300000,uVar4) - DOUBLE_805723c8) /
                             FLOAT_80572428),param_1,4,0);
      }
      else {
        FUN_8005bf90((double)FLOAT_80572418,param_1,4,0);
      }
    }
    else if (uVar6 < uVar8) {
      uVar4 = uVar8 * 0x3c + (uVar6 * -0x3c - uVar5);
      if (uVar4 < 0x1e) {
        FUN_8005bf90((double)(FLOAT_805723e8 -
                             (float)((double)CONCAT44(0x43300000,uVar4) - DOUBLE_805723c8) /
                             FLOAT_80572428),param_1,0,1);
      }
      else {
        FUN_8005bf90((double)FLOAT_80572418,param_1,0,1);
      }
    }
    else if (uVar6 < bVar1) {
      iVar2 = FUN_802558e4((double)(FLOAT_805723d8 *
                                    (float)((double)CONCAT44(0x43300000,uVar6 - uVar8) -
                                           DOUBLE_805723c8) +
                                   (float)((double)CONCAT44(0x43300000,uVar5) - DOUBLE_805723c8)));
      iVar3 = FUN_802558e4((double)(FLOAT_805723d8 *
                                   (float)((double)CONCAT44(0x43300000,bVar1 - uVar8) -
                                          DOUBLE_805723c8)));
      if ((uint)(iVar3 - iVar2) < 0x1e) {
        FUN_8005bf90((double)(FLOAT_805723e8 -
                             (float)((double)CONCAT44(0x43300000,iVar3 - iVar2) - DOUBLE_805723c8) /
                             FLOAT_80572428),param_1,1,2);
      }
      else {
        FUN_8005bf90((double)FLOAT_80572418,param_1,1,2);
      }
    }
    else {
      uVar4 = uVar4 * 0x3c + (uVar6 * -0x3c - uVar5);
      if (uVar4 < 0x1e) {
        FUN_8005bf90((double)(FLOAT_805723e8 -
                             (float)((double)CONCAT44(0x43300000,uVar4) - DOUBLE_805723c8) /
                             FLOAT_80572428),param_1,2,3);
      }
      else {
        FUN_8005bf90((double)FLOAT_80572418,param_1,2,3);
      }
    }
  }
  return;
}
