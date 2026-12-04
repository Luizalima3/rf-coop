// ===== 801173d4 FUN_801173d4 =====

/* WARNING: Removing unreachable block (ram,0x80118044) */
/* WARNING: Removing unreachable block (ram,0x80118040) */
/* WARNING: Removing unreachable block (ram,0x8011803c) */
/* WARNING: Removing unreachable block (ram,0x80118038) */
/* WARNING: Removing unreachable block (ram,0x80117fb4) */
/* WARNING: Removing unreachable block (ram,0x80117fb0) */
/* WARNING: Removing unreachable block (ram,0x80117fac) */
/* WARNING: Removing unreachable block (ram,0x80117fa8) */
/* WARNING: Removing unreachable block (ram,0x80117f3c) */
/* WARNING: Removing unreachable block (ram,0x80117f38) */
/* WARNING: Removing unreachable block (ram,0x80117f34) */
/* WARNING: Removing unreachable block (ram,0x80117f30) */

void FUN_801173d4(undefined8 param_1,double param_2,double param_3,double param_4,undefined8 param_5
                 ,undefined8 param_6,undefined8 param_7,undefined8 param_8,undefined4 param_9,
                 undefined4 param_10,uint *param_11,int param_12)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  wchar_t *pwVar7;
  float *pfVar8;
  byte bVar10;
  int iVar9;
  int iVar11;
  undefined4 uVar12;
  int iVar13;
  undefined8 extraout_f1;
  undefined8 extraout_f1_00;
  double dVar14;
  undefined8 uVar15;
  undefined1 local_a6;
  undefined1 uStack_a5;
  int local_a4;
  int local_a0;
  int local_9c;
  undefined2 local_98;
  undefined1 local_96;
  undefined1 local_95;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  undefined4 local_60;
  float local_5c;
  float local_58;
  undefined4 local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  undefined4 local_40;
  uint uStack_3c;
  undefined4 local_38;
  uint uStack_34;
  longlong local_30;
  
  uVar15 = FUN_80255a04();
  piVar5 = DAT_80571140;
  iVar6 = (int)((ulonglong)uVar15 >> 0x20);
  iVar2 = (int)uVar15;
  local_40 = 0x43300000;
  local_38 = 0x43300000;
  if (iVar2 == 0x30) {
    uVar12 = 0xffffffff;
    if ((-1 < (int)uRam80571144) && ((int)uRam80571144 < 0x46)) {
      uVar12 = FUN_800c8794(-0x7fb63b00,uRam80571144);
    }
    piVar5 = (int *)FUN_80097da4();
    iVar6 = FUN_800a2d40(*piVar5);
    FUN_8009bf04(iVar6,0,uVar12);
  }
  else if (iVar2 < 0x30) {
    if (iVar2 == 0x29) {
      local_4c = FLOAT_80574158;
      local_48 = FLOAT_80574158;
      local_44 = FLOAT_80574158;
      uVar3 = *param_11;
      iVar2 = (int)uVar3 / 10 + ((int)uVar3 >> 0x1f);
      iVar2 = uVar3 + (iVar2 - (iVar2 >> 0x1f)) * -10;
      piVar5 = *(int **)(iVar6 + iVar2 * 0x58 + 0x1c);
      if (piVar5 != (int *)0x0) {
        pfVar8 = (float *)(**(code **)(*piVar5 + 0x28))();
        local_4c = *pfVar8;
        local_48 = pfVar8[1];
        local_44 = pfVar8[2];
        FUN_800b2e68(*(int *)(iVar6 + iVar2 * 0x58 + 0x1c));
        piVar5 = *(int **)(iVar6 + iVar2 * 0x58 + 0x1c);
        (**(code **)(*piVar5 + 0x68))(piVar5,0);
        iVar6 = iVar6 + iVar2 * 0x58;
        *(undefined4 *)(iVar6 + 0x1c) = 0;
        FUN_80157e6c((int *)(iVar6 + 0x20));
      }
      iVar6 = FUN_800c8794(-0x7fb63b00,*param_11);
      uVar3 = FUN_80183658(iVar6);
      local_a6 = (undefined1)(uVar3 >> 8);
      uStack_a5 = (undefined1)uVar3;
      local_98 = (undefined2)(uVar3 >> 0x10);
      local_96 = local_a6;
      local_95 = uStack_a5;
      if (uVar3 >> 0x10 < 0x2e8) {
        piVar5 = (int *)FUN_8006bb94();
        if (piVar5[4] == 0) {
          if (piVar5[8] == 0) {
            piVar5 = (int *)FUN_80040cd8(*piVar5,0xb8,piVar5[3],piVar5 + 6);
          }
          else {
            piVar5 = (int *)FUN_80094e80((int)(piVar5 + 9),0x20,0xb8);
          }
        }
        else {
          piVar5 = (int *)FUN_80040db8(*piVar5,0xb8,piVar5[3],piVar5 + 6);
        }
        if (piVar5 != (int *)0x0) {
          FUN_800d5c2c(piVar5);
          (**(code **)(*piVar5 + 0x48))(piVar5,local_98,&local_4c,&DAT_804890c8,local_95,local_96);
          piVar5[0x1f] = 1;
          (**(code **)(*piVar5 + 0x50))(piVar5,&local_4c);
          FUN_800cf688(piVar5[0x29]);
        }
      }
      piVar5 = FUN_801567a0();
      (**(code **)(*piVar5 + 0x2c))(piVar5,*param_11);
      FUN_800c8570(-0x7fb63b00,*param_11);
    }
    else if (iVar2 < 0x29) {
      if (iVar2 == 0x26) {
        uVar15 = FUN_80116ff8(iVar6);
        FUN_80163944(uVar15,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fb448a8);
      }
      else if (iVar2 < 0x26) {
        if (iVar2 == 0x24) {
          iVar6 = FUN_800a7934(2);
          iVar2 = 0;
          uVar15 = extraout_f1_00;
          do {
            iVar11 = FUN_800c8794(-0x7fb63b00,iVar2);
            if ((iVar11 < 0) || (0xaa < iVar11)) {
              FUN_80141170(uVar15,param_2,param_3,param_4,param_5,param_6,param_7,param_8,3);
              uVar3 = FUN_80040b64();
              pwVar7 = FUN_801412f8(3,iVar6 * 4 + (uVar3 & 1),(int *)0x0);
              FUN_800c87d4(-0x7fb63b00,iVar2,iVar6);
              FUN_800c8208(-0x7fb63b00,iVar2);
              FUN_800c834c(-0x7fb63b00,iVar2);
              FUN_800c8cd4(-0x7fb63b00,iVar2,(int)pwVar7);
              FUN_80141274(3);
              FUN_800c8c68(-0x7fb63b00,iVar2,0);
              FUN_800a796c(iVar2,9);
              uVar3 = 50000;
              if (DAT_80492b92 + 1 < 0xc351) {
                uVar3 = DAT_80492b92 + 1;
              }
              DAT_80492b92 = (ushort)uVar3;
              break;
            }
            iVar2 = iVar2 + 1;
          } while (iVar2 < 0x46);
        }
        else if (0x23 < iVar2) {
          FUN_801638f4(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       -0x7fb448a8);
          iVar11 = 0;
          iVar2 = 0;
          iVar13 = 0xb;
          do {
            *(int *)((int)&DAT_804bc060 + iVar2) = iVar11;
            iVar11 = iVar11 + 1;
            iVar2 = iVar2 + 4;
            iVar13 = iVar13 + -1;
          } while (iVar13 != 0);
          iVar2 = 0;
          do {
            uVar3 = FUN_80040b64();
            uVar4 = FUN_80040b64();
            iVar2 = iVar2 + 1;
            uVar12 = (&DAT_804bc060)[uVar3 % 0xb];
            (&DAT_804bc060)[uVar3 % 0xb] = (&DAT_804bc060)[uVar4 % 0xb];
            (&DAT_804bc060)[uVar4 % 0xb] = uVar12;
          } while (iVar2 < 0xb);
          uVar15 = FUN_80116ff8(iVar6);
          piVar5 = (int *)FUN_80097da4();
          uVar3 = FUN_800a3578(*piVar5);
          dVar14 = DOUBLE_80574170;
          if (4 < param_12) {
            uVar3 = param_11[4];
          }
          if ((0xb < (int)uVar3) && ((int)uVar3 < 0x13)) {
            *(uint *)(iVar6 + 0xc) = uVar3 - 0xc;
            iVar2 = 0;
            *(float *)(iVar6 + 0x10) =
                 (float)((double)(CONCAT44(local_40,*param_11) ^ 0x80000000) - dVar14);
            uStack_34 = param_11[1] ^ 0x80000000;
            *(float *)(iVar6 + 0x14) =
                 (float)((double)(CONCAT44(local_38,param_11[1]) ^ 0x80000000) - dVar14);
            uStack_3c = param_11[2] ^ 0x80000000;
            *(float *)(iVar6 + 0x18) =
                 (float)((double)(CONCAT44(local_40,param_11[2]) ^ 0x80000000) - dVar14);
            DAT_805710a0 = 1;
            do {
              uVar15 = FUN_80117094(uVar15,param_2,dVar14,param_4,param_5,param_6,param_7,param_8,
                                    iVar6,iVar2,iVar2 + *(int *)(iVar6 + 0xc) * 10,
                                    (float *)(iVar6 + 0x10));
              iVar2 = iVar2 + 1;
            } while (iVar2 < 10);
            DAT_805710a0 = 0;
          }
        }
      }
      else if (iVar2 < 0x28) {
        if (((*param_11 == 0xffffffff) ||
            ((iVar6 = FUN_800c8794(-0x7fb63b00,*param_11), -1 < iVar6 && (iVar6 < 0xab)))) &&
           (uRam80571144 = *param_11, *param_11 != 0xffffffff)) {
          piVar5 = FUN_801567a0();
          (**(code **)(*piVar5 + 0x2c))(piVar5,*param_11);
          uVar3 = FUN_800c8804(-0x7fb63b00,*param_11);
          FUN_800c8898(-0x7fb63b00,*param_11,uVar3);
        }
      }
      else {
        FUN_800a796c(0,0);
        uVar3 = uRam80571144;
        piVar5 = DAT_80571140;
        DAT_80486da8 = DAT_80486da8 & 0xfffffffd;
        if (DAT_80571140 == (int *)0x0) {
          if (((uRam80571144 == 0xffffffff) ||
              ((-1 < (int)uRam80571144 && ((int)uRam80571144 < 0x46)))) &&
             (uRam80571144 != 0xffffffff)) {
            FUN_800a796c(1,0);
          }
        }
        else {
          FUN_800b31a0((int)DAT_80571140,0xc);
          piVar5[0x5b] = (int)((float)piVar5[0x5b] + FLOAT_80574168);
          if (uVar3 != 0xffffffff) {
            FUN_800a796c(1,0);
          }
        }
        uRam80571144 = 0x46;
      }
    }
    else if (iVar2 == 0x2d) {
      if (DAT_80571140 != (int *)0x0) {
        (**(code **)(*DAT_80571140 + 0x68))(DAT_80571140,*param_11);
      }
    }
    else if (iVar2 < 0x2d) {
      if (iVar2 == 0x2b) {
        bVar10 = FUN_800c8ca4(-0x7fb63b00,*param_11);
        FUN_800c8cb4(-0x7fb63b00,*param_11,bVar10 & 0xfa);
        piVar5 = FUN_801567a0();
        (**(code **)(*piVar5 + 0x2c))(piVar5,*param_11);
      }
      else if (iVar2 < 0x2b) {
        bVar10 = FUN_800c8ca4(-0x7fb63b00,*param_11);
        FUN_800c8cb4(-0x7fb63b00,*param_11,bVar10 & 0xfa | 1);
      }
      else {
        bVar10 = FUN_800c8ca4(-0x7fb63b00,*param_11);
        if ((bVar10 & 2) == 0) {
          FUN_800c8cb4(-0x7fb63b00,*param_11,bVar10 | 2);
          uVar3 = *param_11;
          uVar4 = param_11[1];
          bVar10 = FUN_800c8b58(-0x7fb63b00,uVar3);
          iVar6 = bVar10 + uVar4;
          if (iVar6 < 0) {
            iVar6 = 0;
          }
          FUN_800c8b68(-0x7fb63b00,uVar3,(char)iVar6);
        }
      }
    }
    else if (iVar2 < 0x2f) {
      if (DAT_80571140 != (int *)0x0) {
        uStack_34 = *param_11 ^ 0x80000000;
        uStack_3c = param_11[1] ^ 0x80000000;
        local_64 = (float)((double)CONCAT44(0x43300000,uStack_34) - DOUBLE_80574170);
        local_5c = (float)((double)CONCAT44(0x43300000,uStack_3c) - DOUBLE_80574170);
        local_60 = 0;
        local_54 = 0;
        pfVar8 = (float *)(DAT_80571140 + 0x33d);
        DAT_80571140[0x21] = (int)local_64;
        piVar5[0x22] = 0;
        piVar5[0x23] = (int)local_5c;
        piVar5[1] = (int)local_64;
        piVar5[2] = 0;
        piVar5[3] = (int)local_5c;
        local_58 = local_64;
        local_50 = local_5c;
        dVar14 = FUN_800b42e4((int)piVar5,pfVar8);
        uStack_34 = *param_11 ^ 0x80000000;
        uStack_3c = param_11[1] ^ 0x80000000;
        local_7c = (float)((double)(CONCAT44(local_38,*param_11) ^ 0x80000000) - DOUBLE_80574170);
        local_78 = (float)dVar14;
        local_74 = (float)((double)(CONCAT44(local_40,param_11[1]) ^ 0x80000000) - DOUBLE_80574170);
        piVar5[0x21] = (int)local_7c;
        piVar5[0x22] = (int)local_78;
        piVar5[0x23] = (int)local_74;
        piVar5[1] = (int)local_7c;
        piVar5[2] = (int)local_78;
        piVar5[3] = (int)local_74;
        local_70 = local_7c;
        local_6c = local_78;
        local_68 = local_74;
      }
    }
    else if (DAT_80571140 != (int *)0x0) {
      uStack_3c = param_11[1] ^ 0x80000000;
      uStack_34 = param_11[2] ^ 0x80000000;
      local_94 = (float)((double)CONCAT44(0x43300000,*param_11 ^ 0x80000000) - DOUBLE_80574170);
      local_90 = (float)((double)CONCAT44(0x43300000,uStack_3c) - DOUBLE_80574170);
      local_8c = (float)((double)CONCAT44(0x43300000,uStack_34) - DOUBLE_80574170);
      DAT_80571140[0x21] = (int)local_94;
      piVar5[0x22] = (int)local_90;
      piVar5[0x23] = (int)local_8c;
      piVar5[1] = (int)local_94;
      piVar5[2] = (int)local_90;
      piVar5[3] = (int)local_8c;
      local_88 = local_94;
      local_84 = local_90;
      local_80 = local_8c;
    }
  }
  else if (iVar2 == 300) {
    if ((DAT_80571140 != (int *)0x0) && ((int *)DAT_804863d8[0x38] == DAT_80571140)) {
      FUN_800c4f20((int)DAT_804863d8);
    }
  }
  else if (iVar2 < 300) {
    if (iVar2 == 0xc9) {
      iVar6 = 0;
      iVar2 = 0;
      iVar11 = 10;
      do {
        if (*(short *)((int)&DAT_80499240 + iVar2) == 399) {
          *(undefined2 *)((int)&DAT_80499240 + iVar2) = 0x2e8;
          iVar6 = iVar6 + (uint)(byte)(&DAT_80499242)[iVar2];
          (&DAT_80499242)[iVar2] = 0;
          (&DAT_80499243)[iVar2] = 0;
        }
        if (*(short *)((int)&DAT_80499244 + iVar2) == 399) {
          *(undefined2 *)((int)&DAT_80499244 + iVar2) = 0x2e8;
          iVar6 = iVar6 + (uint)(byte)(&DAT_80499246)[iVar2];
          (&DAT_80499246)[iVar2] = 0;
          (&DAT_80499247)[iVar2] = 0;
        }
        if (*(short *)((int)&DAT_80499248 + iVar2) == 399) {
          *(undefined2 *)((int)&DAT_80499248 + iVar2) = 0x2e8;
          iVar6 = iVar6 + (uint)(byte)(&DAT_8049924a)[iVar2];
          (&DAT_8049924a)[iVar2] = 0;
          (&DAT_8049924b)[iVar2] = 0;
        }
        if (*(short *)((int)&DAT_8049924c + iVar2) == 399) {
          *(undefined2 *)((int)&DAT_8049924c + iVar2) = 0x2e8;
          iVar6 = iVar6 + (uint)(byte)(&DAT_8049924e)[iVar2];
          (&DAT_8049924e)[iVar2] = 0;
          (&DAT_8049924f)[iVar2] = 0;
        }
        if (*(short *)((int)&DAT_80499250 + iVar2) == 399) {
          *(undefined2 *)((int)&DAT_80499250 + iVar2) = 0x2e8;
          iVar6 = iVar6 + (uint)(byte)(&DAT_80499252)[iVar2];
          (&DAT_80499252)[iVar2] = 0;
          (&DAT_80499253)[iVar2] = 0;
        }
        if (*(short *)((int)&DAT_80499254 + iVar2) == 399) {
          *(undefined2 *)((int)&DAT_80499254 + iVar2) = 0x2e8;
          iVar6 = iVar6 + (uint)(byte)(&DAT_80499256)[iVar2];
          (&DAT_80499256)[iVar2] = 0;
          (&DAT_80499257)[iVar2] = 0;
        }
        iVar2 = iVar2 + 0x18;
        iVar11 = iVar11 + -1;
      } while (iVar11 != 0);
      iVar6 = iVar6 + (uint)DAT_80492836;
      if (9999 < iVar6) {
        iVar6 = 9999;
      }
      DAT_80492836 = (ushort)iVar6;
    }
    else if (iVar2 < 0xc9) {
      if (iVar2 == 0x32) {
        if ((-1 < (int)*param_11) && ((int)*param_11 < 0x46)) {
          uVar15 = extraout_f1;
          piVar5 = (int *)FUN_80097da4();
          iVar2 = FUN_800a2d40(*piVar5);
          FUN_8009bf34(iVar2,&local_9c,9);
          iVar2 = FUN_800c8794(-0x7fb63b00,*param_11);
          if ((-1 < iVar2) && (iVar2 < 0xab)) {
            iVar11 = FUN_80116608(*param_11);
            FUN_80141170(uVar15,param_2,param_3,param_4,param_5,param_6,param_7,param_8,3);
            uVar3 = FUN_80040b64();
            pwVar7 = FUN_801412f8(3,(uVar3 & 1) + iVar2 * 4 + 2,(int *)0x0);
            FUN_800c87d4(-0x7fb63b00,iVar11,iVar2);
            FUN_800c8208(-0x7fb63b00,iVar11);
            FUN_800c8cd4(-0x7fb63b00,iVar11,(int)pwVar7);
            FUN_80141274(3);
            FUN_800c8c68(-0x7fb63b00,iVar11,10);
            FUN_800c8cb4(-0x7fb63b00,iVar11,0x10);
            FUN_800c8b68(-0x7fb63b00,iVar11,0);
            bVar10 = FUN_800c8b88(-0x7fb63b00,*param_11);
            uVar3 = bVar10 + 3;
            if (99 < uVar3) {
              uVar3 = 99;
            }
            FUN_800c8b98(-0x7fb63b00,iVar11,uVar3 & 0xff);
            FUN_800c834c(-0x7fb63b00,iVar11);
            FUN_800c834c(-0x7fb63b00,*param_11);
            local_a0 = iVar2;
            iVar2 = FUN_800c87e4(-0x7fb63b00,iVar11);
            iVar13 = FUN_800c87e4(-0x7fb63b00,*param_11);
            if (local_9c == 2) {
              uStack_34 = *(uint *)(iVar13 + 0x18) / 100;
              param_3 = (double)(float)((double)CONCAT44(local_38,uStack_34) - DOUBLE_80574178);
              iVar13 = (int)((double)FLOAT_8057416c * param_3);
              local_30 = (longlong)iVar13;
              param_4 = DOUBLE_80574178;
              iVar9 = FUN_801495a4(&local_a0);
              if (iVar13 + iVar9 < 9999) {
                iVar9 = FUN_801495a4(&local_a0);
                iVar13 = iVar13 + iVar9;
              }
              else {
                iVar13 = 9999;
              }
              *(int *)(iVar2 + 0x14) = iVar13;
            }
            else if (local_9c < 2) {
              if (local_9c == 0) {
                uStack_34 = (uint)*(ushort *)(iVar13 + 0x22);
                param_3 = (double)(float)((double)CONCAT44(local_38,uStack_34) - DOUBLE_80574178);
                iVar13 = (int)((double)FLOAT_8057416c * param_3);
                local_30 = (longlong)iVar13;
                param_4 = DOUBLE_80574178;
                iVar9 = FUN_8014955c(&local_a0);
                if (iVar13 + iVar9 < 999) {
                  iVar9 = FUN_8014955c(&local_a0);
                  iVar13 = iVar13 + iVar9;
                }
                else {
                  iVar13 = 999;
                }
                *(int *)(iVar2 + 8) = iVar13;
              }
              else if (-1 < local_9c) {
                uStack_3c = (uint)*(ushort *)(iVar13 + 0x24);
                param_3 = (double)(float)((double)CONCAT44(local_40,uStack_3c) - DOUBLE_80574178);
                iVar13 = (int)((double)FLOAT_8057416c * param_3);
                local_30 = (longlong)iVar13;
                param_4 = DOUBLE_80574178;
                iVar9 = FUN_80149574(&local_a0);
                if (iVar13 + iVar9 < 999) {
                  iVar9 = FUN_80149574(&local_a0);
                  iVar13 = iVar13 + iVar9;
                }
                else {
                  iVar13 = 999;
                }
                *(int *)(iVar2 + 0xc) = iVar13;
              }
            }
            else if (local_9c < 4) {
              uStack_3c = (uint)*(ushort *)(iVar13 + 0x26);
              param_3 = (double)(float)((double)CONCAT44(local_40,uStack_3c) - DOUBLE_80574178);
              iVar13 = (int)((double)FLOAT_8057416c * param_3);
              local_30 = (longlong)iVar13;
              param_4 = DOUBLE_80574178;
              iVar9 = FUN_8014958c(&local_a0);
              if (iVar13 + iVar9 < 999) {
                iVar9 = FUN_8014958c(&local_a0);
                iVar13 = iVar13 + iVar9;
              }
              else {
                iVar13 = 999;
              }
              *(int *)(iVar2 + 0x10) = iVar13;
            }
            uVar15 = FUN_800c834c(-0x7fb63b00,iVar11);
            iVar2 = FUN_80116f28(iVar6);
            if (iVar2 != -1) {
              FUN_80117094(uVar15,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar6,
                           iVar2,iVar11,(float *)(iVar6 + 0x10));
            }
          }
        }
      }
      else if (iVar2 < 0x32) {
        piVar5 = (int *)FUN_80097da4();
        iVar6 = FUN_800a2d40(*piVar5);
        FUN_8009bf04(iVar6,0,0);
      }
    }
    else if (0x12a < iVar2) {
      piVar5 = (int *)FUN_80097da4();
      iVar6 = FUN_800a2d40(*piVar5);
      FUN_8009bf04(iVar6,0,0);
      piVar5 = DAT_80571140;
      if (DAT_80571140 != (int *)0x0) {
        local_a4 = (**(code **)(*DAT_80571140 + 0x19c))(DAT_80571140);
        bVar10 = FUN_801498c8(&local_a4);
        if ((bVar10 != 0) &&
           (iVar6 = FUN_80031be0(piVar5[0x1c],s_RIDE_POSITION_80339528), piVar1 = DAT_804863d8,
           iVar6 != 0)) {
          DAT_804863d8[0x24] = DAT_804890c8;
          piVar1[0x25] = DAT_804890cc;
          piVar1[0x26] = DAT_804890d0;
          piVar5[0x24] = DAT_804890c8;
          piVar5[0x25] = DAT_804890cc;
          piVar5[0x26] = DAT_804890d0;
          FUN_800c4da0(DAT_804863d8,(uint)*(ushort *)(*(int *)(iVar6 + 0x3c) + 0x5e),&DAT_804890c8);
          piVar5 = (int *)FUN_80097da4();
          iVar6 = FUN_800a2d40(*piVar5);
          FUN_8009bf04(iVar6,0,1);
        }
      }
    }
  }
  else if (iVar2 == 0x222) {
    bVar10 = FUN_800c8b88(-0x7fb63b00,*param_11);
    FUN_800c8b98(-0x7fb63b00,*param_11,param_11[1] + (uint)bVar10 & 0xff);
  }
  else if ((iVar2 < 0x222) && (iVar2 == 0x21c)) {
    FUN_800c8c68(-0x7fb63b00,*param_11,(char)param_11[1]);
  }
  FUN_80255a50();
  return;
}
