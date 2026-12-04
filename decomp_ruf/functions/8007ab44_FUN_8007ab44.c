// ===== 8007ab44 FUN_8007ab44 =====

byte * FUN_8007ab44(byte *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  byte *pbVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  
  if (param_1 == (byte *)0x0) {
    param_2 = 0x180;
    param_1 = &DAT_80489180;
  }
  uVar3 = param_2 + 0x1fU >> 3 & 0x1ffffffc;
  iVar5 = 0;
  iVar2 = 0;
  uVar8 = uVar3;
  pbVar4 = param_1;
  do {
    if (uVar8 == 0) {
      piVar1 = (int *)FUN_800545e4();
      if (piVar1[4] == 0) {
        if (piVar1[8] == 0) {
          pbVar4 = (byte *)FUN_80040cd8(*piVar1,100,piVar1[3],piVar1 + 6);
        }
        else {
          pbVar4 = (byte *)FUN_80094e80((int)(piVar1 + 9),0x20,100);
        }
      }
      else {
        pbVar4 = (byte *)FUN_80040db8(*piVar1,100,piVar1[3],piVar1 + 6);
      }
      return pbVar4;
    }
    if (*pbVar4 != 0xff) {
      iVar7 = 0;
      for (uVar6 = 0x80; (uVar6 & *pbVar4) != 0; uVar6 = uVar6 >> 1) {
        iVar7 = iVar7 + 1;
      }
      if (iVar7 + iVar2 < param_2) {
        param_1[iVar5] = param_1[iVar5] | (byte)uVar6;
        return param_1 + (iVar7 + iVar2) * 100 + uVar3;
      }
    }
    iVar5 = iVar5 + 1;
    iVar2 = iVar2 + 8;
    pbVar4 = pbVar4 + 1;
    uVar8 = uVar8 - 1;
  } while( true );
}
