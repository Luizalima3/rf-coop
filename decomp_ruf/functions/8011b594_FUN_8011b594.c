// ===== 8011b594 FUN_8011b594 =====

undefined4 FUN_8011b594(int param_1,int param_2,uint *param_3)

{
  uint uVar1;
  int iVar2;
  float local_38;
  float local_34;
  float local_30;
  undefined4 local_28;
  uint uStack_24;
  undefined4 local_20;
  uint uStack_1c;
  longlong local_18;
  
  local_28 = 0x43300000;
  local_20 = 0x43300000;
  local_30 = FLOAT_805741f8;
  local_34 = FLOAT_805741f8;
  local_38 = FLOAT_805741f8;
  if (param_2 == 0xea) {
    uVar1 = countLeadingZeros(*param_3);
    DAT_804b9e08 = uVar1 >> 5;
    uVar1 = *param_3;
    iVar2 = FUN_80097da4();
    *(uint *)(*(int *)(iVar2 + 0x4c) + 0x24) = uVar1;
  }
  else if (param_2 < 0xea) {
    if (param_2 == 0x6c) {
      if (DAT_804b9dfc != (int *)0x0) {
        FUN_802f5fd8(DAT_804b9dfc,0);
      }
      DAT_804b9dbc = 0xffffffff;
    }
    else if (param_2 < 0x6c) {
      if (param_2 == 0x68) {
        FUN_8011b288(param_1,*param_3);
      }
      else if (param_2 < 0x68) {
        if (param_2 == 0x66) {
          return 2;
        }
        if (param_2 < 0x66) {
          if (param_2 < 0x65) {
            return 2;
          }
          FUN_8010a75c(-0x7fb46260,*param_3);
        }
        else {
          FUN_8011b2d8(param_3[3],&local_38);
          FUN_8011b220(param_1,*param_3,param_3[1]);
        }
      }
      else if (param_2 == 0x6a) {
        if (DAT_804b9e64 != 0) {
          return 1;
        }
      }
      else if (param_2 < 0x6a) {
        FUN_8010a924(-0x7fb46260,*param_3);
      }
      else {
        FUN_8011f1e0((double)FLOAT_80574218,-0x7fb46250,*param_3);
      }
    }
    else if (param_2 == 0xd1) {
      local_38 = (float)((double)CONCAT44(0x43300000,param_3[2] ^ 0x80000000) - DOUBLE_80574210);
      uStack_1c = param_3[3] ^ 0x80000000;
      local_34 = (float)((double)CONCAT44(0x43300000,uStack_1c) - DOUBLE_80574210);
      uStack_24 = param_3[4] ^ 0x80000000;
      local_30 = (float)((double)CONCAT44(0x43300000,uStack_24) - DOUBLE_80574210);
      FUN_8010a794(-0x7fb46260,*param_3,&local_38);
    }
    else if (param_2 < 0xd1) {
      if (param_2 < 0xd0) {
        if (0x6d < param_2) {
          return 2;
        }
        uStack_24 = *param_3 ^ 0x80000000;
        uStack_1c = param_3[1] ^ 0x80000000;
        iVar2 = (int)(FLOAT_8057421c *
                     (float)((double)CONCAT44(0x43300000,uStack_1c) - DOUBLE_80574210));
        local_18 = (longlong)iVar2;
        if (DAT_804b9dfc != (int *)0x0) {
          FUN_802f7194((double)(((float)((double)CONCAT44(0x43300000,uStack_24) - DOUBLE_80574210) /
                                FLOAT_80574200) * DAT_804b9e00),(int)DAT_804b9dfc,iVar2);
        }
      }
      else {
        FUN_8011b480((int *)param_3);
      }
    }
    else if (param_2 < 0xe9) {
      if (0xd2 < param_2) {
        return 2;
      }
      local_38 = (float)((double)CONCAT44(0x43300000,param_3[3] ^ 0x80000000) - DOUBLE_80574210);
      uStack_24 = param_3[4] ^ 0x80000000;
      local_34 = (float)((double)CONCAT44(0x43300000,uStack_24) - DOUBLE_80574210);
      uStack_1c = param_3[5] ^ 0x80000000;
      local_30 = (float)((double)CONCAT44(0x43300000,uStack_1c) - DOUBLE_80574210);
      FUN_8010a794(-0x7fb46260,*param_3,&local_38);
      FUN_8011b220(param_1,*param_3,param_3[1]);
    }
    else {
      uStack_24 = *param_3 ^ 0x80000000;
      if (DAT_804b9dfc != (int *)0x0) {
        FUN_802f7194((double)(((float)((double)CONCAT44(0x43300000,uStack_24) - DOUBLE_80574210) /
                              FLOAT_80574200) * DAT_804b9e00),(int)DAT_804b9dfc,0);
      }
    }
  }
  else if (param_2 != 0x149) {
    if (param_2 < 0x149) {
      if (param_2 == 0x12e) {
        FUN_8010a5cc();
      }
      else if (param_2 < 0x12e) {
        if (param_2 == 0xef) {
          iVar2 = FUN_80097da4();
          if (*(int *)(*(int *)(iVar2 + 0x4c) + 0x24) == 0) {
            iVar2 = FUN_80097da4();
            *(undefined4 *)(*(int *)(iVar2 + 0x4c) + 0x2c) = 1;
          }
        }
        else {
          if (0xee < param_2) {
            return 2;
          }
          if (param_2 < 0xee) {
            return 2;
          }
          FUN_801cadb0((int *)&DAT_804bc030,-1);
        }
      }
      else if (param_2 < 0x148) {
        if (0x12f < param_2) {
          return 2;
        }
        FUN_801cadb0((int *)&DAT_804bc030,-1);
      }
      else {
        FUN_8011ea94(-0x7fb461ec,1);
      }
    }
    else if (param_2 == 0x177) {
      DAT_804b9e08 = 0;
      iVar2 = FUN_80097da4();
      *(undefined4 *)(*(int *)(iVar2 + 0x4c) + 0x28) = 1;
    }
    else if (param_2 < 0x177) {
      if (param_2 != 0x14b) {
        return 2;
      }
      uStack_1c = *param_3 ^ 0x80000000;
      uStack_24 = param_3[1] ^ 0x80000000;
      iVar2 = (int)(FLOAT_8057421c *
                   (float)((double)CONCAT44(0x43300000,uStack_24) - DOUBLE_80574210));
      local_18 = (longlong)iVar2;
      if (DAT_804bb728 != 0) {
        FUN_802f7194((double)(((float)((double)CONCAT44(0x43300000,uStack_1c) - DOUBLE_80574210) /
                              FLOAT_80574200) * DAT_804bb72c),DAT_804bb728,iVar2);
      }
    }
    else {
      if (param_2 != 0x17b) {
        return 2;
      }
      FUN_8010a91c(-0x7fb46260,*param_3);
    }
  }
  return 0;
}
