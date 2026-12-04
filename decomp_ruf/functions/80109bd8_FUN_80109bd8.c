// ===== 80109bd8 FUN_80109bd8 =====

/* WARNING: Removing unreachable block (ram,0x8010a4f4) */
/* WARNING: Removing unreachable block (ram,0x80109be8) */

undefined4
FUN_80109bd8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
            undefined4 param_9,int param_10,uint *param_11)

{
  float fVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  float *pfVar7;
  byte bVar9;
  undefined4 uVar8;
  int iVar10;
  double dVar11;
  double dVar12;
  int local_98;
  int local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  uint local_58;
  undefined1 local_54;
  undefined1 local_53;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  uint local_40;
  undefined1 local_3c;
  undefined1 local_3b;
  undefined4 local_38;
  uint uStack_34;
  undefined4 local_30;
  uint uStack_2c;
  
  local_38 = 0x43300000;
  local_30 = 0x43300000;
  if (param_10 == 0x10c) {
    piVar5 = (int *)FUN_800a5f14(*param_11);
    if (piVar5 != (int *)0x0) {
      uVar8 = (**(code **)(*piVar5 + 0x1c4))();
      FUN_80109b64((int)piVar5,uVar8,param_11[1]);
    }
  }
  else if (param_10 < 0x10c) {
    if (param_10 == 0xec) {
      uStack_34 = param_11[1] ^ 0x80000000;
      dVar11 = (double)((FLOAT_805740d8 *
                        (float)((double)CONCAT44(0x43300000,uStack_34) - DOUBLE_805740e8)) /
                       FLOAT_805740dc);
      piVar5 = (int *)FUN_800a5f14(*param_11);
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 0x24))(dVar11);
      }
    }
    else if (param_10 < 0xec) {
      if (param_10 == 0xd3) {
        local_68 = (float)((double)CONCAT44(0x43300000,param_11[1] ^ 0x80000000) - DOUBLE_805740e8);
        uStack_34 = param_11[2] ^ 0x80000000;
        local_64 = (float)((double)CONCAT44(0x43300000,uStack_34) - DOUBLE_805740e8);
        uStack_2c = param_11[3] ^ 0x80000000;
        local_60 = (float)((double)CONCAT44(0x43300000,uStack_2c) - DOUBLE_805740e8);
        local_58 = param_11[4];
        local_5c = FLOAT_805740d4;
        local_54 = 0;
        local_53 = 0;
        piVar5 = FUN_800eb4f0(*param_11,0,&local_68,0);
        FUN_8007b03c(&DAT_8046ad74,piVar5);
        piVar5[0x57] = DAT_8046ad78;
        piVar5[0x21] = (int)local_68;
        piVar5[0x22] = (int)local_64;
        piVar5[0x23] = (int)local_60;
        piVar5[1] = (int)local_68;
        piVar5[2] = (int)local_64;
        piVar5[3] = (int)local_60;
        (**(code **)(*piVar5 + 0x1a0))(piVar5);
      }
      else if (param_10 < 0xd3) {
        if (param_10 != 0x23) {
          return 2;
        }
        local_50 = (float)((double)CONCAT44(0x43300000,param_11[1] ^ 0x80000000) - DOUBLE_805740e8);
        uStack_2c = param_11[2] ^ 0x80000000;
        local_4c = (float)((double)CONCAT44(0x43300000,uStack_2c) - DOUBLE_805740e8);
        uStack_34 = param_11[3] ^ 0x80000000;
        local_48 = (float)((double)CONCAT44(0x43300000,uStack_34) - DOUBLE_805740e8);
        local_40 = param_11[4];
        local_44 = FLOAT_805740d4;
        local_3c = 0;
        local_3b = 0;
        FUN_800eb44c(DOUBLE_805740e8,(double)FLOAT_805740d4,param_3,param_4,param_5,param_6,param_7,
                     param_8,*param_11,4);
        FUN_8010a6e0(-0x7fb46260);
        piVar5 = FUN_800eb4f0(*param_11,0,&local_50,0);
        FUN_8007b03c(&DAT_8046ad74,piVar5);
        piVar5[0x57] = DAT_8046ad78;
        if (-1 < piVar5[0x52]) {
          piVar5[0x52] = piVar5[0x52] | 0x400000;
          *(undefined1 *)(piVar5 + 0x58b) = 0;
        }
      }
      else if (param_10 == 0xdf) {
        piVar5 = (int *)FUN_800a5f14(*param_11);
        if (piVar5 != (int *)0x0) {
          uStack_2c = param_11[2] ^ 0x80000000;
          uStack_34 = param_11[1] ^ 0x80000000;
          local_7c = (float)((double)(CONCAT44(local_38,param_11[3]) ^ 0x80000000) - DOUBLE_805740e8
                            );
          local_80 = (float)((double)(CONCAT44(local_30,param_11[2]) ^ 0x80000000) - DOUBLE_805740e8
                            );
          local_84 = (float)((double)(CONCAT44(local_38,param_11[1]) ^ 0x80000000) - DOUBLE_805740e8
                            );
          pfVar7 = (float *)(**(code **)(*piVar5 + 0x28))();
          local_90 = local_84;
          local_8c = local_80;
          local_88 = local_7c;
          FUN_802343a4(&local_90,pfVar7,&local_90);
          uStack_2c = param_11[4] ^ 0x80000000;
          dVar12 = (double)((float)((double)(CONCAT44(local_30,param_11[4]) ^ 0x80000000) -
                                   DOUBLE_805740e8) / FLOAT_805740e0);
          local_98 = (**(code **)(*piVar5 + 0x19c))(piVar5);
          dVar11 = FUN_8014995c(&local_98);
          FUN_800b2cdc((double)(float)(dVar12 * dVar11),(int)piVar5,&local_84,0,0,0,0);
        }
      }
      else {
        if (param_10 < 0xdf) {
          return 2;
        }
        if (param_10 < 0xeb) {
          return 2;
        }
        iVar6 = FUN_800a5f14(*param_11);
        dVar11 = DOUBLE_805740e8;
        if (iVar6 != 0) {
          uVar4 = param_11[3];
          fVar1 = (float)((double)(CONCAT44(local_30,param_11[1]) ^ 0x80000000) - DOUBLE_805740e8);
          fVar2 = (float)((double)(CONCAT44(local_38,param_11[2]) ^ 0x80000000) - DOUBLE_805740e8);
          *(float *)(iVar6 + 0x84) = fVar1;
          fVar3 = (float)((double)(CONCAT44(local_30,uVar4) ^ 0x80000000) - dVar11);
          *(float *)(iVar6 + 0x88) = fVar2;
          *(float *)(iVar6 + 0x8c) = fVar3;
          *(float *)(iVar6 + 4) = fVar1;
          *(float *)(iVar6 + 8) = fVar2;
          *(float *)(iVar6 + 0xc) = fVar3;
        }
      }
    }
    else if (param_10 == 0x108) {
      piVar5 = (int *)FUN_800a5f14(*param_11);
      if (piVar5 != (int *)0x0) {
        iVar6 = (**(code **)(*piVar5 + 0x13c))();
        if (iVar6 == 0) {
          (**(code **)(*piVar5 + 0x54))((double)FLOAT_805740e4,piVar5,param_11[1],param_11[2],1);
        }
        else {
          FUN_80109b64((int)piVar5,param_11[1],param_11[2]);
        }
      }
    }
    else if (param_10 < 0x108) {
      if (param_10 != 0x105) {
        return 2;
      }
      iVar6 = FUN_800a5f14(*param_11);
      if ((iVar6 != 0) &&
         ((int)(*(uint *)(iVar6 + 0x148) << 6 | *(uint *)(iVar6 + 0x148) >> 0x1a) < 0)) {
        return 1;
      }
    }
    else if (param_10 == 0x10a) {
      piVar5 = (int *)FUN_800a5f14(*param_11);
      if (piVar5 != (int *)0x0) {
        uVar8 = (**(code **)(*piVar5 + 0x1bc))();
        FUN_80109b64((int)piVar5,uVar8,param_11[1]);
      }
    }
    else if (param_10 < 0x10a) {
      piVar5 = (int *)FUN_800a5f14(*param_11);
      if (piVar5 != (int *)0x0) {
        uVar8 = (**(code **)(*piVar5 + 0x1b8))();
        FUN_80109b64((int)piVar5,uVar8,param_11[1]);
      }
    }
    else {
      piVar5 = (int *)FUN_800a5f14(*param_11);
      if (piVar5 != (int *)0x0) {
        local_94 = (**(code **)(*piVar5 + 0x19c))();
        iVar6 = FUN_80149838(&local_94);
        if (0 < iVar6) {
          iVar6 = FUN_80149838(&local_94);
          FUN_8010a75c(-0x7fb46260,iVar6);
        }
        uVar8 = (**(code **)(*piVar5 + 0x1c0))(piVar5);
        FUN_80109b64((int)piVar5,uVar8,param_11[1]);
      }
    }
  }
  else if (param_10 == 0x123) {
    iVar6 = FUN_800a5f14(*param_11);
    if (iVar6 != 0) {
      uVar4 = *(uint *)(iVar6 + 0x148);
      if ((int)uVar4 < 0) {
        uVar4 = FUN_801e8720(iVar6);
        if (uVar4 == 0) {
          return 1;
        }
      }
      else if ((int)(uVar4 << 5 | uVar4 >> 0x1b) < 0) {
        return 1;
      }
    }
  }
  else if (param_10 < 0x123) {
    if (param_10 == 0x110) {
      piVar5 = (int *)FUN_800a5f14(*param_11);
      if (piVar5 != (int *)0x0) {
        uVar8 = (**(code **)(*piVar5 + 0x1d4))();
        FUN_80109b64((int)piVar5,uVar8,param_11[1]);
      }
    }
    else if (param_10 < 0x110) {
      if (param_10 == 0x10e) {
        piVar5 = (int *)FUN_800a5f14(*param_11);
        if (piVar5 != (int *)0x0) {
          uVar8 = (**(code **)(*piVar5 + 0x1cc))();
          FUN_80109b64((int)piVar5,uVar8,param_11[1]);
        }
      }
      else if (param_10 < 0x10e) {
        piVar5 = (int *)FUN_800a5f14(*param_11);
        if (piVar5 != (int *)0x0) {
          uVar8 = (**(code **)(*piVar5 + 0x1c8))();
          FUN_80109b64((int)piVar5,uVar8,param_11[1]);
        }
      }
      else {
        piVar5 = (int *)FUN_800a5f14(*param_11);
        if (piVar5 != (int *)0x0) {
          uVar8 = (**(code **)(*piVar5 + 0x1d0))();
          FUN_80109b64((int)piVar5,uVar8,param_11[1]);
        }
      }
    }
    else if (param_10 == 0x112) {
      piVar5 = (int *)FUN_800a5f14(*param_11);
      if (piVar5 != (int *)0x0) {
        iVar6 = (**(code **)(*piVar5 + 0x19c))();
        if ((iVar6 == 0) || (iVar6 = (**(code **)(*piVar5 + 0x19c))(piVar5), iVar6 == 1)) {
          FUN_8014fd24(piVar5,0,0);
        }
        uVar8 = (**(code **)(*piVar5 + 0x1dc))(piVar5);
        FUN_80109b64((int)piVar5,uVar8,param_11[1]);
      }
    }
    else {
      if (0x111 < param_10) {
        return 2;
      }
      piVar5 = (int *)FUN_800a5f14(*param_11);
      if (piVar5 != (int *)0x0) {
        uVar8 = (**(code **)(*piVar5 + 0x1d8))();
        FUN_80109b64((int)piVar5,uVar8,param_11[1]);
      }
    }
  }
  else if (param_10 == 0x141) {
    iVar6 = FUN_800a5f14(*param_11);
    if (iVar6 != 0) {
      if (0 < *(int *)(iVar6 + 0xed4)) {
        return 1;
      }
      if (*(int *)(iVar6 + 0xda4) == 0) {
        iVar10 = -1;
      }
      else {
        iVar10 = *(int *)(*(int *)(iVar6 + 0xda4) + 4);
      }
      if (iVar10 != *(int *)(iVar6 + 0xed0)) {
        return 1;
      }
      bVar9 = FUN_800b2fe8(iVar6);
      if (bVar9 == 0) {
        return 1;
      }
    }
  }
  else if (param_10 < 0x141) {
    if (param_10 != 0x137) {
      return 2;
    }
    piVar5 = (int *)FUN_800a5f14(*param_11);
    if (piVar5 != (int *)0x0) {
      FUN_80074de4(piVar5);
      FUN_80074c4c();
    }
  }
  else {
    if (param_10 != 0x187) {
      return 2;
    }
    piVar5 = (int *)FUN_800a5f14(*param_11);
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 0x68))(piVar5,param_11[1]);
    }
  }
  return 0;
}
