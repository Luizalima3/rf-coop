// ===== 802c2b20 FUN_802c2b20 =====

/* WARNING: Removing unreachable block (ram,0x802c3360) */
/* WARNING: Removing unreachable block (ram,0x802c2b30) */

void FUN_802c2b20(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  float fVar1;
  bool bVar2;
  undefined *puVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  ushort uVar10;
  short *psVar9;
  short *psVar11;
  short sVar12;
  undefined4 in_r6;
  undefined4 in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  int iVar13;
  undefined **ppuVar14;
  int iVar15;
  int *piVar16;
  undefined **ppuVar17;
  undefined8 extraout_f1;
  undefined8 uVar18;
  undefined8 extraout_f1_00;
  double dVar19;
  double dVar20;
  double in_f31;
  double dVar21;
  double in_ps31_1;
  float local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  uint auStack_88 [16];
  undefined4 local_48;
  uint uStack_44;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  iVar5 = FUN_802559f4();
  *(undefined1 *)(iVar5 + 0x94) = 0;
  *(undefined1 *)(iVar5 + 0x95) = 0;
  *(undefined1 *)(iVar5 + 0x96) = 0;
  FUN_802c3380();
  FUN_802c34d8(iVar5);
  puVar6 = (undefined4 *)FUN_802c2510();
  uVar18 = extraout_f1;
  if (puVar6 != (undefined4 *)0x0) {
    puVar6 = FUN_802cb430(puVar6);
    *(undefined4 **)(iVar5 + 0x24c) = puVar6;
  }
  FUN_802cb48c(uVar18,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               *(int *)(iVar5 + 0x24c),(int *)**(undefined4 **)(iVar5 + 4),-0x7fc66740,in_r6,in_r7,
               in_r8,in_r9,in_r10);
  if (*(int *)(*(int *)(iVar5 + 4) + 0x20) == 0) {
    ppuVar14 = &PTR_s_P1_Def_brlyt_80398dd0;
    iVar15 = 0;
    iVar13 = iVar5;
    do {
      puVar6 = (undefined4 *)FUN_802c2510();
      if (puVar6 != (undefined4 *)0x0) {
        uVar7 = FUN_802cca98(puVar6);
        *(undefined4 *)(iVar13 + 0x23c) = uVar7;
      }
      uVar7 = (**(code **)(**(int **)(iVar5 + 0x24c) + 0xc))(*(int **)(iVar5 + 0x24c),0,*ppuVar14,0)
      ;
      (**(code **)(**(int **)(iVar13 + 0x23c) + 0xc))
                (*(int **)(iVar13 + 0x23c),uVar7,*(undefined4 *)(iVar5 + 0x24c));
      iVar15 = iVar15 + 1;
      ppuVar14 = ppuVar14 + 1;
      iVar13 = iVar13 + 4;
    } while (iVar15 < 4);
  }
  puVar6 = (undefined4 *)FUN_802c2510();
  if (puVar6 != (undefined4 *)0x0) {
    uVar7 = FUN_802cca98(puVar6);
    *(undefined4 *)(iVar5 + 0x238) = uVar7;
  }
  uVar7 = (**(code **)(**(int **)(iVar5 + 0x24c) + 0xc))
                    (*(int **)(iVar5 + 0x24c),0,*(undefined4 *)(iVar5 + 0xb0),0);
  (**(code **)(**(int **)(iVar5 + 0x238) + 0xc))
            (*(int **)(iVar5 + 0x238),uVar7,*(undefined4 *)(iVar5 + 0x24c));
  iVar13 = *(int *)(*(int *)(iVar5 + 0x238) + 0x10);
  puVar6 = *(undefined4 **)(iVar13 + 0x14);
  do {
    if (puVar6 == (undefined4 *)(iVar13 + 0x14)) {
LAB_802c2cc8:
      piVar16 = &DAT_80348688;
      iVar13 = iVar5;
      dVar21 = DAT_80348968;
      for (iVar15 = 0; iVar15 < *(int *)(iVar5 + 0x10); iVar15 = iVar15 + 1) {
        FUN_8025bd34(auStack_88,*(uint **)(iVar5 + 0xb4));
        FUN_8025be38((int)auStack_88,(int)(&PTR_s__cntBtn_in_brlan_80398f3c)[piVar16[1]]);
        uVar7 = (**(code **)(**(int **)(iVar5 + 0x24c) + 0xc))
                          (*(int **)(iVar5 + 0x24c),0,auStack_88,0);
        puVar6 = (undefined4 *)FUN_802c2510();
        if (puVar6 != (undefined4 *)0x0) {
          uVar8 = FUN_802bee94(puVar6);
          *(undefined4 *)(iVar13 + 0x2c0) = uVar8;
        }
        uVar7 = (**(code **)(**(int **)(iVar5 + 0x238) + 0x10))
                          (*(int **)(iVar5 + 0x238),uVar7,*(undefined4 *)(iVar5 + 0x24c));
        iVar4 = *piVar16;
        *(undefined4 *)(*(int *)(iVar13 + 0x2c0) + 0x24) = uVar7;
        puVar6 = FUN_802cc87c(*(int *)(*(int *)(iVar5 + 0x238) + 0x14),
                              (int)(&PTR_s_btnL_00_inOut_80398ee0)[iVar4]);
        *(undefined4 **)(*(int *)(iVar13 + 0x2c0) + 0x20) = puVar6;
        iVar4 = *(int *)(*(int *)(iVar13 + 0x2c0) + 0x20);
        for (puVar6 = *(undefined4 **)(iVar4 + 0x10); puVar6 != (undefined4 *)(iVar4 + 0x10);
            puVar6 = (undefined4 *)*puVar6) {
          (**(code **)(*(int *)puVar6[2] + 0x44))
                    ((int *)puVar6[2],*(undefined4 *)(*(int *)(iVar13 + 0x2c0) + 0x24),0);
        }
        uVar10 = FUN_802ca924(*(int *)(*(int *)(iVar13 + 0x2c0) + 0x24));
        uStack_44 = (uint)uVar10;
        local_48 = 0x43300000;
        FUN_802becec((double)(float)((double)CONCAT44(0x43300000,uStack_44) - dVar21),
                     (double)DAT_80348960,(double)*(float *)(*(int *)(iVar5 + 4) + 0x30),
                     *(int *)(iVar13 + 0x2c0),0);
        piVar16 = piVar16 + 2;
        iVar13 = iVar13 + 4;
      }
      piVar16 = &DAT_803486e8;
      iVar15 = 0;
      iVar13 = iVar5;
      dVar21 = DAT_80348968;
      do {
        FUN_8025bd34(auStack_88,*(uint **)(iVar5 + 0xb4));
        FUN_8025be38((int)auStack_88,(int)(&PTR_s__hmMenu_strt_brlan_803993a0)[piVar16[1]]);
        uVar7 = (**(code **)(**(int **)(iVar5 + 0x24c) + 0xc))
                          (*(int **)(iVar5 + 0x24c),0,auStack_88,0);
        puVar6 = (undefined4 *)FUN_802c2510();
        if (puVar6 != (undefined4 *)0x0) {
          uVar8 = FUN_802bee94(puVar6);
          *(undefined4 *)(iVar13 + 0x2f0) = uVar8;
        }
        uVar7 = (**(code **)(**(int **)(iVar5 + 0x238) + 0x10))
                          (*(int **)(iVar5 + 0x238),uVar7,*(undefined4 *)(iVar5 + 0x24c));
        iVar4 = *piVar16;
        *(undefined4 *)(*(int *)(iVar13 + 0x2f0) + 0x24) = uVar7;
        puVar6 = FUN_802cc87c(*(int *)(*(int *)(iVar5 + 0x238) + 0x14),
                              (int)(&PTR_s_hmMenu_strt_803995c8)[iVar4]);
        *(undefined4 **)(*(int *)(iVar13 + 0x2f0) + 0x20) = puVar6;
        iVar4 = *(int *)(*(int *)(iVar13 + 0x2f0) + 0x20);
        for (puVar6 = *(undefined4 **)(iVar4 + 0x10); puVar6 != (undefined4 *)(iVar4 + 0x10);
            puVar6 = (undefined4 *)*puVar6) {
          (**(code **)(*(int *)puVar6[2] + 0x44))
                    ((int *)puVar6[2],*(undefined4 *)(*(int *)(iVar13 + 0x2f0) + 0x24),0);
        }
        uVar10 = FUN_802ca924(*(int *)(*(int *)(iVar13 + 0x2f0) + 0x24));
        uStack_44 = (uint)uVar10;
        local_48 = 0x43300000;
        FUN_802becec((double)(float)((double)CONCAT44(0x43300000,uStack_44) - dVar21),
                     (double)DAT_80348960,(double)*(float *)(*(int *)(iVar5 + 4) + 0x30),
                     *(int *)(iVar13 + 0x2f0),0);
        iVar15 = iVar15 + 1;
        iVar13 = iVar13 + 4;
        piVar16 = piVar16 + 2;
      } while (iVar15 < 0x4a);
      ppuVar17 = &PTR_s__ltrIcn_on_brlan_80398f47_1_80399080;
      ppuVar14 = &PTR_s_ltrIcn_on_80399190;
      iVar15 = 0;
      iVar13 = iVar5;
      dVar21 = DAT_80348968;
      do {
        FUN_8025bd34(auStack_88,*(uint **)(iVar5 + 0xb4));
        FUN_8025be38((int)auStack_88,(int)*ppuVar17);
        uVar7 = (**(code **)(**(int **)(iVar5 + 0x24c) + 0xc))
                          (*(int **)(iVar5 + 0x24c),0,auStack_88,0);
        puVar6 = (undefined4 *)FUN_802c2510();
        if (puVar6 != (undefined4 *)0x0) {
          uVar8 = FUN_802bee94(puVar6);
          *(undefined4 *)(iVar13 + 0x418) = uVar8;
        }
        uVar7 = (**(code **)(**(int **)(iVar5 + 0x238) + 0x10))
                          (*(int **)(iVar5 + 0x238),uVar7,*(undefined4 *)(iVar5 + 0x24c));
        *(undefined4 *)(*(int *)(iVar13 + 0x418) + 0x24) = uVar7;
        puVar6 = FUN_802cc87c(*(int *)(*(int *)(iVar5 + 0x238) + 0x14),(int)*ppuVar14);
        *(undefined4 **)(*(int *)(iVar13 + 0x418) + 0x20) = puVar6;
        iVar4 = *(int *)(*(int *)(iVar13 + 0x418) + 0x20);
        for (puVar6 = *(undefined4 **)(iVar4 + 0x10); puVar6 != (undefined4 *)(iVar4 + 0x10);
            puVar6 = (undefined4 *)*puVar6) {
          (**(code **)(*(int *)puVar6[2] + 0x44))
                    ((int *)puVar6[2],*(undefined4 *)(*(int *)(iVar13 + 0x418) + 0x24),0);
        }
        uVar10 = FUN_802ca924(*(int *)(*(int *)(iVar13 + 0x418) + 0x24));
        uStack_44 = (uint)uVar10;
        local_48 = 0x43300000;
        dVar19 = (double)DAT_80348960;
        dVar20 = (double)*(float *)(*(int *)(iVar5 + 4) + 0x30);
        FUN_802becec((double)(float)((double)CONCAT44(0x43300000,uStack_44) - dVar21),dVar19,dVar20,
                     *(int *)(iVar13 + 0x418),0);
        iVar15 = iVar15 + 1;
        iVar13 = iVar13 + 4;
        ppuVar14 = ppuVar14 + 1;
        ppuVar17 = ppuVar17 + 1;
      } while (iVar15 < 0xf);
      puVar6 = (undefined4 *)FUN_802c2510();
      if (puVar6 != (undefined4 *)0x0) {
        *puVar6 = &PTR_PTR_803999a8;
        puVar6[2] = iVar5;
        *(undefined4 **)(iVar5 + 0x254) = puVar6;
      }
      puVar6 = (undefined4 *)FUN_802c2510();
      puVar3 = PTR_DAT_80398d8c;
      if (puVar6 != (undefined4 *)0x0) {
        piVar16 = *(int **)(iVar5 + 0x254);
        *puVar6 = &PTR_PTR_80398898;
        puVar6[1] = piVar16;
        puVar6[5] = puVar3;
        if (piVar16 != (int *)0x0) {
          (**(code **)(*piVar16 + 0xc))(piVar16,puVar6);
        }
        FUN_802d7ab8(puVar6 + 2,8);
        *puVar6 = &PTR_PTR_803987f8;
        puVar6[9] = 0;
        FUN_802d7ab8(puVar6 + 6,8);
        *(undefined4 **)(iVar5 + 0x250) = puVar6;
      }
      (**(code **)(**(int **)(iVar5 + 0x250) + 0x40))
                (*(int **)(iVar5 + 0x250),*(undefined4 *)(iVar5 + 0x238));
      iVar13 = FUN_802c2510();
      if (iVar13 != 0) {
        uVar7 = FUN_802c13ac(extraout_f1_00,dVar19,dVar20,param_4,param_5,param_6,param_7,param_8);
        *(undefined4 *)(iVar5 + 700) = uVar7;
      }
      iVar15 = 0;
      iVar13 = iVar5;
      do {
        piVar16 = (int *)FUN_802c2510();
        if (piVar16 != (int *)0x0) {
          piVar16 = FUN_802c08c4(piVar16,iVar15,*(int *)(iVar5 + 700));
          *(int **)(iVar13 + 0x2ac) = piVar16;
        }
        iVar15 = iVar15 + 1;
        iVar13 = iVar13 + 4;
      } while (iVar15 < 4);
      (**(code **)(**(int **)(iVar5 + 0x250) + 0x54))(*(int **)(iVar5 + 0x250),iVar5 + 600);
      fVar1 = DAT_80348964 / *(float *)(*(int *)(iVar5 + 4) + 0x34);
      *(float *)(iVar5 + 0x2a0) = DAT_80348964;
      *(byte *)(iVar5 + 0x2a8) =
           (*(byte *)(iVar5 + 0x8f) & 1) << 5 | *(byte *)(iVar5 + 0x2a8) & 0xdf;
      *(float *)(iVar5 + 0x29c) = fVar1;
      FUN_80233740(&local_b8);
      ppuVar14 = &PTR_s_T_msg_00_80399774;
      iVar13 = 0;
      *(float *)(iVar5 + 0x25c) = local_b8;
      iVar15 = 0;
      *(undefined4 *)(iVar5 + 0x260) = local_b4;
      *(undefined4 *)(iVar5 + 0x264) = local_b0;
      *(undefined4 *)(iVar5 + 0x268) = local_ac;
      *(undefined4 *)(iVar5 + 0x26c) = local_a8;
      *(undefined4 *)(iVar5 + 0x270) = local_a4;
      *(undefined4 *)(iVar5 + 0x274) = local_a0;
      *(undefined4 *)(iVar5 + 0x278) = local_9c;
      *(undefined4 *)(iVar5 + 0x27c) = local_98;
      *(undefined4 *)(iVar5 + 0x280) = local_94;
      *(undefined4 *)(iVar5 + 0x284) = local_90;
      *(undefined4 *)(iVar5 + 0x288) = local_8c;
      do {
        piVar16 = *(int **)(*(int *)(iVar5 + 0x238) + 0x10);
        piVar16 = (int *)(**(code **)(*piVar16 + 0x3c))(piVar16,*ppuVar14,1);
        for (puVar6 = (undefined4 *)(**(code **)(*piVar16 + 0xc))(); puVar6 != (undefined4 *)0x0;
            puVar6 = (undefined4 *)*puVar6) {
          if (puVar6 == &DAT_805474f8) {
            bVar2 = true;
            goto LAB_802c32e8;
          }
        }
        bVar2 = false;
LAB_802c32e8:
        if (!bVar2) {
          piVar16 = (int *)0x0;
        }
        sVar12 = 0;
        psVar11 = *(short **)(*(int *)(*(int *)(iVar5 + 4) + 0x1c) * 0x18 + iVar15 + iVar5 + 0xbc);
        for (psVar9 = psVar11; *psVar9 != 0x22; psVar9 = psVar9 + 1) {
          sVar12 = sVar12 + 1;
        }
        (**(code **)(*piVar16 + 0x70))(piVar16,psVar11,0,sVar12);
        iVar13 = iVar13 + 1;
        iVar15 = iVar15 + 4;
        ppuVar14 = ppuVar14 + 1;
        if (2 < iVar13) {
          FUN_80255a40();
          return;
        }
      } while( true );
    }
    iVar15 = FUN_8025beb0(puVar6 + 0x2c,(uint *)s_back_01_803998c8);
    uVar7 = DAT_8034895c;
    if (iVar15 == 0) {
      puVar6[0x10] = DAT_8034895c;
      puVar6[0x11] = uVar7;
      goto LAB_802c2cc8;
    }
    puVar6 = (undefined4 *)*puVar6;
  } while( true );
}
