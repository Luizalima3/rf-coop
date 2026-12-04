// ===== 801cd558 FUN_801cd558 =====

undefined4 FUN_801cd558(int *param_1,int param_2)

{
  bool bVar1;
  float fVar2;
  double dVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  
  fVar2 = FLOAT_80575ed8;
  dVar3 = DOUBLE_80575ec8;
  uVar6 = 1;
  if (param_2 == 0) {
    param_1[0x346] = 0;
    param_1[0x34a] = 0;
    FUN_801ccb44(param_1,1,1,0);
  }
  else if (param_2 == 1) {
    iVar4 = param_1[0x34a];
    if (iVar4 == 0) {
      if (param_1[0x44] != 0) {
        param_1[0x34a] = 1;
        FUN_801ccb44(param_1,2,1,0);
        FUN_801ce388(param_1,0);
        fVar2 = FLOAT_80575ea8;
        param_1[0x3a2] = (int)FLOAT_80575ea8;
        param_1[0x3a3] = (int)fVar2;
      }
    }
    else if (iVar4 == 1) {
      FUN_801ce5f4(param_1,0);
      FUN_801cedbc(param_1);
      if (param_1[0x349] == 2) {
        param_1[0x34a] = 2;
        FUN_801ccb44(param_1,3,1,0);
        FUN_801ce724((int)param_1,0);
      }
    }
    else if (iVar4 == 2) {
      if (param_1[0x44] != 0) {
        FUN_801ccb44(param_1,8,1,0);
        param_1[0x34a] = 3;
      }
    }
    else if (iVar4 == 3) {
      uVar5 = FUN_80040b64();
      uVar5 = (uint)(uVar5 % 0x14 < 10);
      bVar1 = true;
      iVar4 = FUN_801cfa64((int)param_1,uVar5);
      if (iVar4 == 0) {
        uVar5 = 0;
        iVar4 = FUN_801cfa64((int)param_1,0);
        if (iVar4 == 0) {
          bVar1 = false;
        }
      }
      if (bVar1) {
        FUN_801ce348((int)param_1,uVar5,5,0);
        param_1[0x34a] = 4;
      }
      else {
        param_1[0x34a] = 5;
      }
    }
    else if (iVar4 == 4) {
      iVar4 = param_1[0x346];
      param_1[0x346] = iVar4 + 1;
      if (fVar2 <= (float)((double)CONCAT44(0x43300000,iVar4 + 1) - dVar3)) {
        param_1[0x34a] = 5;
      }
    }
    else if (iVar4 == 5) {
      uVar6 = 0;
    }
  }
  else if (param_2 == 2) {
    FUN_801ce724((int)param_1,0);
    FUN_801cec94((int)param_1);
  }
  if (param_1[0x34a] < 2) {
    FUN_801cea60((int)param_1);
  }
  return uVar6;
}
