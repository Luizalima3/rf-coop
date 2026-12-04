// ===== 80209bbc FUN_80209bbc =====

undefined4
FUN_80209bbc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
            undefined4 param_9,undefined4 param_10,int param_11,int *param_12,undefined4 param_13,
            undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  bool bVar3;
  wchar_t *pwVar1;
  int iVar2;
  int iVar4;
  
  if (DAT_805709e0 == 1) {
    iVar4 = 0;
    switch(DAT_805709e4) {
    case 0:
      DAT_805709e4 = 6;
      DAT_805709f4 = 0;
      break;
    case 6:
      iVar2 = FUN_8011a924(DAT_805711a4,&DAT_805713f4,&DAT_805713f8);
      if (iVar2 != 0) {
        if (DAT_805713f4 == 0) {
          if (DAT_805713f8 == 0) {
            FUN_80209b40(8,0xc,0xd);
            pwVar1 = FUN_801412f8(0xb,0xf,(int *)0x0);
            FUN_801f8638(DAT_805713f0,(int)pwVar1,0x138b);
            FUN_801f89b0(DAT_805713f0,0);
            DAT_805709f4 = 1;
          }
          else if ((DAT_805713f8 < 0) && (DAT_805713f8 == -0xc)) {
            FUN_80209b40(4,0xd,0xd);
          }
          else {
            FUN_8020a338(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
          }
        }
        else {
          FUN_8020a20c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,DAT_805713f4)
          ;
        }
      }
      break;
    case 8:
      iVar2 = FUN_801f88d0(DAT_805713f0);
      if (iVar2 == 0) {
        iVar2 = FUN_801f89e8(DAT_805713f0);
        if ((iVar2 == 2) && (DAT_805709f4 != 3)) {
          FUN_801f89b0(DAT_805713f0,1);
        }
      }
      else {
        iVar2 = FUN_801f87c8(DAT_805713f0);
        if (iVar2 < 1) {
          FUN_80209b40(DAT_805709ec,0xd,0xd);
        }
        else {
          iVar2 = FUN_801f87c8(DAT_805713f0);
          if (iVar2 == 1) {
            FUN_80209b40(DAT_805709f0,0xd,0xd);
          }
        }
      }
      break;
    case 9:
    case 0xc:
      iVar4 = DAT_805709f4;
      break;
    case 10:
      FUN_80043e0c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,1,param_10,
                   param_11,param_12,param_13,param_14,param_15,param_16);
    }
    return iVar4;
  }
  if (0 < DAT_805709e0) {
    if (2 < DAT_805709e0) {
      return 0;
    }
    iVar4 = 0;
    switch(DAT_805709e4) {
    case 0:
      DAT_805709e4 = 7;
      DAT_805709f4 = 0;
      break;
    case 7:
      iVar2 = FUN_8011ab98(DAT_805711a4,&DAT_805713f8);
      if (iVar2 != 0) {
        if (DAT_805713f8 == 0) {
          FUN_80209b40(8,0xc,0xd);
          pwVar1 = FUN_801412f8(0xb,0x10,(int *)0x0);
          FUN_801f8638(DAT_805713f0,(int)pwVar1,0x138b);
          FUN_801f89b0(DAT_805713f0,0);
          DAT_805709f4 = 1;
        }
        else if ((DAT_805713f8 < 0) && (DAT_805713f8 == -0xc)) {
          FUN_80209b40(4,0xd,0xd);
        }
        else {
          FUN_8020a338(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
        }
      }
      break;
    case 8:
      iVar2 = FUN_801f88d0(DAT_805713f0);
      if (iVar2 == 0) {
        iVar2 = FUN_801f89e8(DAT_805713f0);
        if (iVar2 == 2) {
          DAT_80571124 = FUN_8003c20c();
          FUN_80035b6c((-DAT_80571124 | DAT_80571124) >> 0x1f);
          if (DAT_805709f4 != 3) {
            FUN_801f89b0(DAT_805713f0,1);
          }
        }
      }
      else {
        iVar2 = FUN_801f87c8(DAT_805713f0);
        if (iVar2 < 1) {
          FUN_80209b40(DAT_805709ec,0xd,0xd);
        }
        else {
          iVar2 = FUN_801f87c8(DAT_805713f0);
          if (iVar2 == 1) {
            FUN_80209b40(DAT_805709f0,0xd,0xd);
          }
        }
      }
      break;
    case 9:
    case 0xc:
      iVar4 = DAT_805709f4;
      break;
    case 10:
      FUN_80043e0c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,1,param_10,
                   param_11,param_12,param_13,param_14,param_15,param_16);
    }
    return iVar4;
  }
  if (DAT_805709e0 < 0) {
    return 0;
  }
  iVar4 = 0;
  switch(DAT_805709e4) {
  case 0:
    iVar2 = FUN_8011b01c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,1,param_10,
                         param_11,param_12,param_13,param_14,param_15,param_16);
    if (iVar2 != 0) {
      DAT_805709e4 = 2;
      DAT_805709f4 = 0;
    }
    break;
  case 2:
    bVar3 = FUN_8011a668(&DAT_805713f4,&DAT_805713f8);
    if (bVar3) {
      if (DAT_805713f8 == 0) {
        if (DAT_805713f4 == 0) {
          FUN_80209b40(5,0xd,0xd);
        }
        else {
          FUN_8020a20c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,DAT_805713f4)
          ;
        }
      }
      else if ((DAT_805713f8 < 0) && (DAT_805713f8 == -0xc)) {
        if (DAT_805713f4 == 0) {
          FUN_80209b40(4,0xd,0xd);
        }
        else {
          FUN_8020a20c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,DAT_805713f4)
          ;
        }
      }
      else {
        FUN_8020a338(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
      }
    }
    break;
  case 3:
    iVar2 = FUN_8011af38(&DAT_805713f8);
    if (iVar2 != 0) {
      if (DAT_805713f8 == 0) {
        FUN_80209b40(4,0xd,0xd);
      }
      else {
        FUN_8020a338(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
      }
    }
    break;
  case 4:
    iVar2 = FUN_8011a740(&DAT_805713f4,&DAT_805713f8);
    if (iVar2 != 0) {
      if (DAT_805713f4 == 0) {
        if (DAT_805713f8 == 0) {
          FUN_80209b40(0xc,0xd,0xd);
          DAT_805709f4 = 1;
        }
        else {
          FUN_8020a338(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
        }
      }
      else {
        FUN_8020a20c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,DAT_805713f4);
      }
    }
    break;
  case 5:
    iVar2 = FUN_8011ad78(&DAT_805713f8);
    if (iVar2 != 0) {
      if (DAT_805713f8 == 0) {
        iVar2 = FUN_800c9498(-0x7fb62080);
        if (iVar2 == 0) {
          FUN_80209b40(8,3,0xd);
          pwVar1 = FUN_801412f8(0x12,0x1c,(int *)0x0);
          FUN_801f8638(DAT_805713f0,(int)pwVar1,-1);
        }
        else {
          FUN_80209b40(0xc,0xd,0xd);
          DAT_805709f4 = 1;
        }
      }
      else if ((DAT_805713f8 < 0) && (DAT_805713f8 == -0xc)) {
        FUN_80209b40(4,0xd,0xd);
      }
      else {
        FUN_8020a338(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
      }
    }
    break;
  case 8:
    iVar2 = FUN_801f88d0(DAT_805713f0);
    if (iVar2 != 0) {
      iVar2 = FUN_801f87c8(DAT_805713f0);
      if (iVar2 < 1) {
        FUN_80209b40(DAT_805709ec,0xd,0xd);
      }
      else {
        iVar2 = FUN_801f87c8(DAT_805713f0);
        if (iVar2 == 1) {
          FUN_80209b40(DAT_805709f0,0xd,0xd);
        }
      }
    }
    break;
  case 9:
    iVar2 = FUN_801f89e8(DAT_805713f0);
    if (iVar2 == 2) {
      iVar4 = DAT_805709f4;
    }
    break;
  case 10:
    FUN_80043e0c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,1,param_10,param_11
                 ,param_12,param_13,param_14,param_15,param_16);
    break;
  case 0xb:
    FUN_80043e0c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,2,param_10,param_11
                 ,param_12,param_13,param_14,param_15,param_16);
    break;
  case 0xc:
    iVar4 = DAT_805709f4;
  }
  return iVar4;
}
