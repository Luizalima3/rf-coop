// ===== 80155788 FUN_80155788 =====

undefined4 FUN_80155788(int param_1,byte *param_2,int param_3)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  ushort local_18;
  undefined1 local_16;
  undefined1 local_15;
  ushort local_14;
  undefined1 local_12;
  byte local_11;
  
  if (param_2 == (byte *)0x0) {
    return 0;
  }
  if (param_1 == 4) {
    iVar3 = FUN_8008242c();
    if (iVar3 == 0) {
      return 0;
    }
    iVar3 = FUN_8015545c((int)param_2);
    if (iVar3 != 0) {
      if (param_2[1] == 2) {
        bVar1 = param_2[2];
        if (bVar1 < 0x10) {
          local_14 = bVar1 + 0x37;
        }
        else {
          local_14 = bVar1 + 0x42;
        }
      }
      else {
        local_14 = param_2[2] + 0x25;
      }
      local_12 = 1;
      local_11 = param_2[5] & 0x7f;
      FUN_8017a090(&LAB_800815b4,0x78,&local_14);
      FUN_8008d340((int)param_2);
      return 1;
    }
  }
  else if (param_1 < 4) {
    if (param_1 == 2) {
      iVar3 = FUN_801554e8((int)param_2);
      if (iVar3 != 0) {
        if (0 < (int)((uint)param_2[6] - param_3)) {
          param_2[6] = (byte)((uint)param_2[6] - param_3);
          return 0;
        }
        if (param_2[2] == 4) {
          uVar4 = DAT_8049908e + 10;
        }
        else {
          uVar4 = DAT_8049908e + 1;
        }
        if (uVar4 < 9999) {
          uVar2 = uVar4;
        }
        else {
          uVar2 = 9999;
        }
        if ((uVar2 & 0xffff) < 9999) {
          if (0x270e < uVar4) {
            uVar4 = 9999;
          }
          DAT_8049908e = (ushort)uVar4;
        }
        else {
          DAT_8049908e = 9999;
        }
        FUN_8008d340((int)param_2);
        return 1;
      }
    }
    else if (param_1 < 2) {
      if ((0 < param_1) && (iVar3 = FUN_801554b0((int)param_2), iVar3 != 0)) {
        if ((int)((uint)param_2[6] - param_3) < 1) {
          FUN_8008d340((int)param_2);
          return 1;
        }
        param_2[6] = (byte)((uint)param_2[6] - param_3);
        return 0;
      }
    }
    else {
      iVar3 = FUN_80155528((char *)param_2);
      if (iVar3 != 0) {
        FUN_8008d300(param_2);
        return 1;
      }
    }
  }
  else if (param_1 == 6) {
    iVar3 = FUN_801555ac((int)param_2);
    if (iVar3 != 0) {
      iVar3 = param_3 + (uint)DAT_80492836;
      if (9999 < iVar3) {
        iVar3 = 9999;
      }
      DAT_80492836 = (ushort)iVar3;
      FUN_8008d340((int)param_2);
      return 1;
    }
  }
  else if (param_1 < 6) {
    iVar3 = FUN_8008242c();
    if (iVar3 == 0) {
      return 0;
    }
    iVar3 = FUN_8015554c((int)param_2);
    if (iVar3 != 0) {
      local_16 = 1;
      local_15 = (undefined1)param_3;
      if (param_2[2] == 0x10) {
        local_18 = 0x7f;
      }
      else if (param_2[2] == 0x11) {
        local_18 = 0x80;
      }
      else {
        local_15 = 1;
        local_18 = param_2[2] + 0x42;
      }
      FUN_8017a090(&LAB_800815b4,0x78,&local_18);
      FUN_8008d340((int)param_2);
      return 1;
    }
  }
  return 0;
}
