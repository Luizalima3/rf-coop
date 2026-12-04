// ===== 8007a0cc FUN_8007a0cc =====

void FUN_8007a0cc(int param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  float local_98;
  float local_94;
  float local_90;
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
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  longlong local_28;
  longlong local_20;
  
  if (*(int *)(param_1 + 0x28) != 0) {
    iVar3 = *(int *)(param_1 + 0x20) * 4;
    iVar4 = iVar3 + -0x7fcafca8;
    (&DAT_8035035b)[iVar3] = *(undefined1 *)(param_1 + 0x2c);
    if (*(int *)(param_1 + 0x30) == 0) {
      if (*(int *)(param_1 + 0x18) == -1) {
        iVar3 = *(int *)(param_1 + 0x5c);
        if (iVar3 == 1) {
          FUN_8004cd5c(9);
          FUN_8004b358(0,(float *)0x0,*(undefined4 *)(&DAT_80571150 + *(int *)(param_1 + 0x24) * 4))
          ;
          FUN_8003d05c(0,0,9);
          FUN_80250b74(0x98,7,4);
          DAT_cc008000 = *(undefined4 *)(param_1 + 4);
          DAT_cc008000 = *(undefined4 *)(param_1 + 8);
          DAT_cc008000 = *(undefined4 *)(param_1 + 0xc);
          DAT_cc008000._0_1_ = *(undefined1 *)(param_1 + 0x4c);
          DAT_cc008000._0_1_ = *(undefined1 *)(param_1 + 0x4d);
          DAT_cc008000._0_1_ = *(undefined1 *)(param_1 + 0x4e);
          DAT_cc008000._0_1_ = *(undefined1 *)(param_1 + 0x4f);
          DAT_cc008000 = *(float *)(param_1 + 4) + *(float *)(param_1 + 0x14);
          DAT_cc008000 = *(undefined4 *)(param_1 + 8);
          DAT_cc008000 = *(undefined4 *)(param_1 + 0xc);
          DAT_cc008000._0_1_ = *(undefined1 *)(param_1 + 0x50);
          DAT_cc008000._0_1_ = *(undefined1 *)(param_1 + 0x51);
          DAT_cc008000._0_1_ = *(undefined1 *)(param_1 + 0x52);
          DAT_cc008000._0_1_ = *(undefined1 *)(param_1 + 0x53);
          DAT_cc008000 = *(undefined4 *)(param_1 + 4);
          DAT_cc008000 = *(float *)(param_1 + 8) + *(float *)(param_1 + 0x10);
          DAT_cc008000 = *(undefined4 *)(param_1 + 0xc);
          DAT_cc008000._0_1_ = *(undefined1 *)(param_1 + 0x54);
          DAT_cc008000._0_1_ = *(undefined1 *)(param_1 + 0x55);
          DAT_cc008000._0_1_ = *(undefined1 *)(param_1 + 0x56);
          DAT_cc008000._0_1_ = *(undefined1 *)(param_1 + 0x57);
          DAT_cc008000 = *(float *)(param_1 + 4) + *(float *)(param_1 + 0x14);
          DAT_cc008000 = *(float *)(param_1 + 8) + *(float *)(param_1 + 0x10);
          DAT_cc008000 = *(undefined4 *)(param_1 + 0xc);
          DAT_cc008000._0_1_ = *(undefined1 *)(param_1 + 0x58);
          DAT_cc008000._0_1_ = *(undefined1 *)(param_1 + 0x59);
          DAT_cc008000._0_1_ = *(undefined1 *)(param_1 + 0x5a);
          DAT_cc008000._0_1_ = *(undefined1 *)(param_1 + 0x5b);
        }
        else if ((iVar3 < 1) && (-1 < iVar3)) {
          FUN_8004cd5c(1);
          FUN_8004b358(0,(float *)0x0,*(undefined4 *)(&DAT_80571150 + *(int *)(param_1 + 0x24) * 4))
          ;
          FUN_8003d05c(iVar4,iVar4,1);
          FUN_80250b74(0x98,7,4);
          DAT_cc008000 = *(undefined4 *)(param_1 + 4);
          DAT_cc008000 = *(undefined4 *)(param_1 + 8);
          DAT_cc008000 = *(undefined4 *)(param_1 + 0xc);
          DAT_cc008000 = *(float *)(param_1 + 4) + *(float *)(param_1 + 0x14);
          DAT_cc008000 = *(undefined4 *)(param_1 + 8);
          DAT_cc008000 = *(undefined4 *)(param_1 + 0xc);
          DAT_cc008000 = *(undefined4 *)(param_1 + 4);
          DAT_cc008000 = *(float *)(param_1 + 8) + *(float *)(param_1 + 0x10);
          DAT_cc008000 = *(undefined4 *)(param_1 + 0xc);
          DAT_cc008000 = *(float *)(param_1 + 4) + *(float *)(param_1 + 0x14);
          DAT_cc008000 = *(float *)(param_1 + 8) + *(float *)(param_1 + 0x10);
          DAT_cc008000 = *(undefined4 *)(param_1 + 0xc);
        }
      }
      else {
        iVar3 = *(int *)(param_1 + 0x5c);
        if (iVar3 == 1) {
          local_48 = FLOAT_80572810;
          local_58 = FLOAT_80572818;
          local_38 = FLOAT_80572810;
          local_54 = FLOAT_80572810;
          local_44 = FLOAT_80572818;
          local_34 = FLOAT_80572810;
          local_50 = FLOAT_80572810;
          local_40 = FLOAT_80572810;
          local_30 = FLOAT_80572818;
          local_4c = FLOAT_80572810;
          local_3c = FLOAT_80572810;
          local_2c = FLOAT_80572810;
          local_90 = FLOAT_80572810;
          local_94 = FLOAT_80572810;
          local_98 = FLOAT_80572810;
          if (*(int *)(param_1 + 0x68) == 0) {
            iVar3 = FUN_8004c670(*(int *)(param_1 + 0x18),*(int *)(param_1 + 0x1c));
            FUN_8004cd5c(0x109);
            FUN_8003d05c(0,0,0x109);
            FUN_8004b358(iVar3,(float *)0x0,
                         *(undefined4 *)(&DAT_80571150 + *(int *)(param_1 + 0x24) * 4));
            FUN_80252494((uint *)(iVar3 + 0x20),*(uint *)(param_1 + 0x34),*(uint *)(param_1 + 0x38))
            ;
            FUN_802524b0((uint *)(iVar3 + 0x20),1,1);
            FUN_80044da4(*(int *)(param_1 + 0x60));
          }
          else {
            uVar1 = (uint)(DOUBLE_80572820 * (double)(FLOAT_80572828 - *(float *)(param_1 + 0x6c)));
            local_28 = (longlong)(int)uVar1;
            uVar2 = (uint)(DOUBLE_80572820 * (double)(FLOAT_80572828 - *(float *)(param_1 + 0x70)));
            local_20 = (longlong)(int)uVar2;
            thunk_FUN_8025379c(3,uVar1 & 0xff,0,4,uVar2 & 0xff);
            iVar3 = FUN_8004c670(*(int *)(param_1 + 0x18),*(int *)(param_1 + 0x1c));
            FUN_8004cd5c(0x109);
            FUN_8003d05c(0,0,0x109);
            FUN_8004b358(iVar3,(float *)0x0,6);
            FUN_80252494((uint *)(iVar3 + 0x20),*(uint *)(param_1 + 0x34),*(uint *)(param_1 + 0x38))
            ;
            FUN_802524b0((uint *)(iVar3 + 0x20),1,1);
            thunk_FUN_80253ebc(1,1,0,0);
          }
          local_48 = FLOAT_80572810;
          local_58 = FLOAT_80572818;
          local_38 = FLOAT_80572810;
          local_54 = FLOAT_80572810;
          local_44 = FLOAT_80572818;
          local_34 = FLOAT_80572810;
          local_50 = FLOAT_80572810;
          local_40 = FLOAT_80572810;
          local_30 = FLOAT_80572818;
          local_4c = FLOAT_80572810;
          local_3c = FLOAT_80572810;
          local_2c = FLOAT_80572810;
          local_88 = FLOAT_80572818;
          local_78 = FLOAT_80572810;
          local_68 = FLOAT_80572810;
          local_84 = FLOAT_80572810;
          local_74 = FLOAT_80572818;
          local_64 = FLOAT_80572810;
          local_80 = FLOAT_80572810;
          local_70 = FLOAT_80572810;
          local_60 = FLOAT_80572818;
          local_7c = FLOAT_80572810;
          local_6c = FLOAT_80572810;
          local_5c = FLOAT_80572810;
          FUN_80233a2c((double)(FLOAT_8057282c * *(float *)(param_1 + 100)),&local_88,'z');
          FUN_802337a0(&local_88,&local_58,&local_58);
          FUN_80250b74(0x98,7,4);
          local_98 = *(float *)(param_1 + 4) -
                     (*(float *)(param_1 + 0x14) * FLOAT_80572830 + *(float *)(param_1 + 4));
          local_94 = *(float *)(param_1 + 8) -
                     (*(float *)(param_1 + 0x10) * FLOAT_80572830 + *(float *)(param_1 + 8));
          local_90 = *(float *)(param_1 + 0xc);
          FUN_8023411c(&local_58,&local_98,&local_98);
          DAT_cc008000 = local_98 +
                         *(float *)(param_1 + 0x14) * FLOAT_80572830 + *(float *)(param_1 + 4);
          DAT_cc008000 = local_94 +
                         *(float *)(param_1 + 0x10) * FLOAT_80572830 + *(float *)(param_1 + 8);
          DAT_cc008000 = *(undefined4 *)(param_1 + 0xc);
          DAT_cc008000._0_1_ = *(undefined1 *)(param_1 + 0x4c);
          DAT_cc008000._0_1_ = *(undefined1 *)(param_1 + 0x4d);
          DAT_cc008000._0_1_ = *(undefined1 *)(param_1 + 0x4e);
          DAT_cc008000._0_1_ = *(undefined1 *)(param_1 + 0x4f);
          DAT_cc008000 = *(undefined4 *)(param_1 + 0x3c);
          DAT_cc008000 = *(undefined4 *)(param_1 + 0x40);
          local_98 = (*(float *)(param_1 + 4) + *(float *)(param_1 + 0x14)) -
                     (*(float *)(param_1 + 0x14) * FLOAT_80572830 + *(float *)(param_1 + 4));
          local_94 = *(float *)(param_1 + 8) -
                     (*(float *)(param_1 + 0x10) * FLOAT_80572830 + *(float *)(param_1 + 8));
          local_90 = *(float *)(param_1 + 0xc);
          FUN_8023411c(&local_58,&local_98,&local_98);
          DAT_cc008000 = local_98 +
                         *(float *)(param_1 + 0x14) * FLOAT_80572830 + *(float *)(param_1 + 4);
          DAT_cc008000 = local_94 +
                         *(float *)(param_1 + 0x10) * FLOAT_80572830 + *(float *)(param_1 + 8);
          DAT_cc008000 = *(undefined4 *)(param_1 + 0xc);
          DAT_cc008000._0_1_ = *(undefined1 *)(param_1 + 0x50);
          DAT_cc008000._0_1_ = *(undefined1 *)(param_1 + 0x51);
          DAT_cc008000._0_1_ = *(undefined1 *)(param_1 + 0x52);
          DAT_cc008000._0_1_ = *(undefined1 *)(param_1 + 0x53);
          DAT_cc008000 = *(undefined4 *)(param_1 + 0x44);
          DAT_cc008000 = *(undefined4 *)(param_1 + 0x40);
          local_98 = *(float *)(param_1 + 4) -
                     (*(float *)(param_1 + 0x14) * FLOAT_80572830 + *(float *)(param_1 + 4));
          local_94 = (*(float *)(param_1 + 8) + *(float *)(param_1 + 0x10)) -
                     (*(float *)(param_1 + 0x10) * FLOAT_80572830 + *(float *)(param_1 + 8));
          local_90 = *(float *)(param_1 + 0xc);
          FUN_8023411c(&local_58,&local_98,&local_98);
          DAT_cc008000 = local_98 +
                         *(float *)(param_1 + 0x14) * FLOAT_80572830 + *(float *)(param_1 + 4);
          DAT_cc008000 = local_94 +
                         *(float *)(param_1 + 0x10) * FLOAT_80572830 + *(float *)(param_1 + 8);
          DAT_cc008000 = *(undefined4 *)(param_1 + 0xc);
          DAT_cc008000._0_1_ = *(undefined1 *)(param_1 + 0x54);
          DAT_cc008000._0_1_ = *(undefined1 *)(param_1 + 0x55);
          DAT_cc008000._0_1_ = *(undefined1 *)(param_1 + 0x56);
          DAT_cc008000._0_1_ = *(undefined1 *)(param_1 + 0x57);
          DAT_cc008000 = *(undefined4 *)(param_1 + 0x3c);
          DAT_cc008000 = *(undefined4 *)(param_1 + 0x48);
          local_98 = (*(float *)(param_1 + 4) + *(float *)(param_1 + 0x14)) -
                     (*(float *)(param_1 + 0x14) * FLOAT_80572830 + *(float *)(param_1 + 4));
          local_94 = (*(float *)(param_1 + 8) + *(float *)(param_1 + 0x10)) -
                     (*(float *)(param_1 + 0x10) * FLOAT_80572830 + *(float *)(param_1 + 8));
          local_90 = *(float *)(param_1 + 0xc);
          FUN_8023411c(&local_58,&local_98,&local_98);
          DAT_cc008000 = local_98 +
                         *(float *)(param_1 + 0x14) * FLOAT_80572830 + *(float *)(param_1 + 4);
          DAT_cc008000 = local_94 +
                         *(float *)(param_1 + 0x10) * FLOAT_80572830 + *(float *)(param_1 + 8);
          DAT_cc008000 = *(undefined4 *)(param_1 + 0xc);
          DAT_cc008000._0_1_ = *(undefined1 *)(param_1 + 0x58);
          DAT_cc008000._0_1_ = *(undefined1 *)(param_1 + 0x59);
          DAT_cc008000._0_1_ = *(undefined1 *)(param_1 + 0x5a);
          DAT_cc008000._0_1_ = *(undefined1 *)(param_1 + 0x5b);
          DAT_cc008000 = *(undefined4 *)(param_1 + 0x44);
          DAT_cc008000 = *(undefined4 *)(param_1 + 0x48);
          FUN_80044e50(4,0);
        }
        else if ((iVar3 < 1) && (-1 < iVar3)) {
          iVar3 = FUN_8004c670(*(int *)(param_1 + 0x18),*(int *)(param_1 + 0x1c));
          FUN_80252494((uint *)(iVar3 + 0x20),0,0);
          FUN_802524b0((uint *)(iVar3 + 0x20),1,1);
          FUN_8004b358(iVar3,(float *)0x0,
                       *(undefined4 *)(&DAT_80571150 + *(int *)(param_1 + 0x24) * 4));
          FUN_80044da4(*(int *)(param_1 + 0x60));
          FUN_8004cd5c(0x101);
          FUN_8003d05c(iVar4,iVar4,0x101);
          FUN_80250b74(0x98,7,4);
          DAT_cc008000 = *(undefined4 *)(param_1 + 4);
          DAT_cc008000 = *(undefined4 *)(param_1 + 8);
          DAT_cc008000 = *(undefined4 *)(param_1 + 0xc);
          DAT_cc008000 = FLOAT_80572810;
          DAT_cc008000 = FLOAT_80572810;
          DAT_cc008000 = *(float *)(param_1 + 4) + *(float *)(param_1 + 0x14);
          DAT_cc008000 = *(undefined4 *)(param_1 + 8);
          DAT_cc008000 = *(undefined4 *)(param_1 + 0xc);
          DAT_cc008000 = FLOAT_80572818;
          DAT_cc008000 = FLOAT_80572810;
          DAT_cc008000 = *(undefined4 *)(param_1 + 4);
          DAT_cc008000 = *(float *)(param_1 + 8) + *(float *)(param_1 + 0x10);
          DAT_cc008000 = *(undefined4 *)(param_1 + 0xc);
          DAT_cc008000 = FLOAT_80572810;
          DAT_cc008000 = FLOAT_80572818;
          DAT_cc008000 = *(float *)(param_1 + 4) + *(float *)(param_1 + 0x14);
          DAT_cc008000 = *(float *)(param_1 + 8) + *(float *)(param_1 + 0x10);
          DAT_cc008000 = *(undefined4 *)(param_1 + 0xc);
          DAT_cc008000 = FLOAT_80572818;
          DAT_cc008000 = FLOAT_80572818;
        }
      }
    }
    else {
      FUN_80252494((uint *)(*(int *)(param_1 + 0x30) + 0x20),0,0);
      FUN_802524b0((uint *)(*(int *)(param_1 + 0x30) + 0x20),1,1);
      FUN_8004b358(*(int *)(param_1 + 0x30),(float *)0x0,
                   *(undefined4 *)(&DAT_80571150 + *(int *)(param_1 + 0x24) * 4));
      FUN_8004cd5c(0x101);
      FUN_8003d05c(iVar4,iVar4,0x101);
      FUN_80250b74(0x98,7,4);
      DAT_cc008000 = *(undefined4 *)(param_1 + 4);
      DAT_cc008000 = *(undefined4 *)(param_1 + 8);
      DAT_cc008000 = *(undefined4 *)(param_1 + 0xc);
      DAT_cc008000 = FLOAT_80572810;
      DAT_cc008000 = FLOAT_80572810;
      DAT_cc008000 = *(float *)(param_1 + 4) + *(float *)(param_1 + 0x14);
      DAT_cc008000 = *(undefined4 *)(param_1 + 8);
      DAT_cc008000 = *(undefined4 *)(param_1 + 0xc);
      DAT_cc008000 = FLOAT_80572818;
      DAT_cc008000 = FLOAT_80572810;
      DAT_cc008000 = *(undefined4 *)(param_1 + 4);
      DAT_cc008000 = *(float *)(param_1 + 8) + *(float *)(param_1 + 0x10);
      DAT_cc008000 = *(undefined4 *)(param_1 + 0xc);
      DAT_cc008000 = FLOAT_80572810;
      DAT_cc008000 = FLOAT_80572818;
      DAT_cc008000 = *(float *)(param_1 + 4) + *(float *)(param_1 + 0x14);
      DAT_cc008000 = *(float *)(param_1 + 8) + *(float *)(param_1 + 0x10);
      DAT_cc008000 = *(undefined4 *)(param_1 + 0xc);
      DAT_cc008000 = FLOAT_80572818;
      DAT_cc008000 = FLOAT_80572818;
    }
    FUN_80044da4(1);
  }
  return;
}
