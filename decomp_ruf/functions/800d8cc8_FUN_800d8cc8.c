// ===== 800d8cc8 FUN_800d8cc8 =====

/* WARNING: Removing unreachable block (ram,0x800d91b8) */
/* WARNING: Removing unreachable block (ram,0x800d91b0) */
/* WARNING: Removing unreachable block (ram,0x800d8ce0) */
/* WARNING: Removing unreachable block (ram,0x800d8cd8) */

void FUN_800d8cc8(void)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined *puVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  double dVar8;
  double in_f30;
  double dVar9;
  double in_f31;
  double dVar10;
  double in_ps30_1;
  double in_ps31_1;
  int local_f8;
  int local_f4;
  int local_f0;
  int local_ec;
  int local_e8;
  int local_e4;
  int local_e0;
  int local_dc;
  int local_d8;
  int local_d4;
  int iStack_d0;
  int local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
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
  float local_60;
  float local_5c;
  float local_58;
  float local_18;
  float fStack_14;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  local_18 = (float)in_f30;
  fStack_14 = (float)in_ps30_1;
  FUN_802559fc();
  dVar10 = (double)FLOAT_805739e0;
  piVar7 = (int *)&DAT_804b1df8;
  iVar6 = 0;
  do {
    iVar2 = FUN_80321010(piVar7);
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)(iVar2 + 0xc);
    }
    bVar1 = false;
    if ((iVar2 == 1) || (iVar2 == 2)) {
      bVar1 = true;
    }
    if ((bVar1) && (iVar2 = FUN_800d91d8(piVar7[2]), iVar2 != 0)) {
      local_c0 = DAT_804890c8;
      local_bc = DAT_804890cc;
      local_b8 = DAT_804890d0;
      local_60 = DAT_804890c8;
      local_5c = DAT_804890cc;
      local_58 = DAT_804890d0;
      local_6c = DAT_804890c8;
      local_68 = DAT_804890cc;
      local_64 = DAT_804890d0;
      if (piVar7[2] < 6) {
        piVar5 = (int *)(DAT_804863d8 + 0x54c);
        iVar2 = (**(code **)(*piVar5 + 0x34))(piVar5,&local_60,200,&DAT_804890c8);
        iVar3 = (**(code **)(*piVar5 + 0x34))(piVar5,&local_6c,0xc9,&DAT_804890c8);
        if ((iVar2 == 0) || (iVar3 == 0)) {
          local_60 = DAT_804890c8;
          local_5c = DAT_804890cc;
          local_58 = DAT_804890d0;
          local_6c = DAT_804890c8;
          local_68 = DAT_804890cc;
          local_64 = DAT_804890d0;
        }
      }
      else {
        local_6c = (float)piVar7[0xf];
        local_68 = (float)piVar7[0x10];
        local_64 = (float)piVar7[0x11];
        local_60 = (float)piVar7[0x12];
        local_5c = (float)piVar7[0x13];
        local_58 = (float)piVar7[0x14];
      }
      bVar1 = false;
      if (((local_60 != DAT_804890c8) || (local_5c != DAT_804890cc)) || (local_58 != DAT_804890d0))
      {
        bVar1 = true;
      }
      if (bVar1) {
        bVar1 = false;
        if (((local_6c != DAT_804890c8) || (local_68 != DAT_804890cc)) || (local_64 != DAT_804890d0)
           ) {
          bVar1 = true;
        }
        if (bVar1) {
          local_70 = (float)dVar10;
          local_74 = (float)dVar10;
          local_78 = (float)dVar10;
          local_9c = local_60;
          local_98 = local_5c;
          local_94 = local_58;
          FUN_802343a4(&local_9c,&local_6c,&local_9c);
          local_78 = local_9c;
          local_74 = local_98;
          local_70 = local_94;
          local_84 = local_9c;
          local_80 = local_98;
          local_7c = local_94;
          dVar8 = FUN_80234440(&local_84);
          FUN_80311554();
          iVar2 = piVar7[2];
          local_cc = 0;
          if (iVar2 == 5) {
            puVar4 = FUN_8031f650();
            FUN_8031facc(&local_e8,(int)puVar4,s_E021_06_80338be0,0);
            local_cc = local_e8;
          }
          else if (iVar2 < 5) {
            if (iVar2 == 2) {
              puVar4 = FUN_8031f650();
              FUN_8031facc(&local_dc,(int)puVar4,s_E021_03_80338bc8,0);
              local_cc = local_dc;
            }
            else if (iVar2 < 2) {
              if (iVar2 == 0) {
                puVar4 = FUN_8031f650();
                FUN_8031facc(&local_d4,(int)puVar4,s_E021_01_80338bb8,0);
                local_cc = local_d4;
              }
              else if (-1 < iVar2) {
                puVar4 = FUN_8031f650();
                FUN_8031facc(&local_d8,(int)puVar4,s_E021_02_80338bc0,0);
                local_cc = local_d8;
              }
            }
            else if (iVar2 < 4) {
              puVar4 = FUN_8031f650();
              FUN_8031facc(&local_e0,(int)puVar4,s_E021_04_80338bd0,0);
              local_cc = local_e0;
            }
            else {
              puVar4 = FUN_8031f650();
              FUN_8031facc(&local_e4,(int)puVar4,s_E021_05_80338bd8,0);
              local_cc = local_e4;
            }
          }
          else if (iVar2 == 0xd1) {
            puVar4 = FUN_8031f650();
            FUN_8031facc(&local_f4,(int)puVar4,&DAT_80338bf2,0);
            local_cc = local_f4;
          }
          else if (iVar2 < 0xd1) {
            if (iVar2 == 0xcf) {
              puVar4 = FUN_8031f650();
              FUN_8031facc(&local_ec,(int)puVar4,&DAT_80338be8,0);
              local_cc = local_ec;
            }
            else if (0xce < iVar2) {
              puVar4 = FUN_8031f650();
              FUN_8031facc(&local_f0,(int)puVar4,&DAT_80338bed,0);
              local_cc = local_f0;
            }
          }
          else if (iVar2 == 0xd4) {
            puVar4 = FUN_8031f650();
            FUN_8031facc(&local_f8,(int)puVar4,&DAT_80338bf7,0);
            local_cc = local_f8;
          }
          if (local_cc == 0) break;
          FUN_80335834(&iStack_d0,&local_cc);
          local_c8 = (float)dVar8;
          local_c4 = (float)dVar10;
          FUN_80335858(&iStack_d0,&local_c8);
          dVar8 = thunk_FUN_8025f2dc(-(double)local_74,dVar8);
          dVar9 = (double)(float)dVar8;
          dVar8 = thunk_FUN_8025f2dc((double)local_78,(double)local_70);
          local_a4 = (float)dVar8;
          local_a8 = (float)dVar9;
          local_a0 = (float)dVar10;
          local_90 = local_a8;
          local_8c = local_a4;
          local_88 = local_a0;
          FUN_801582b4(piVar7,&local_a8);
          local_b4 = local_6c;
          local_b0 = local_68;
          local_ac = local_64;
          FUN_8015811c(piVar7,&local_b4);
        }
      }
    }
    iVar6 = iVar6 + 1;
    piVar7 = piVar7 + 0x15;
  } while (iVar6 < 0x140);
  FUN_80255a48();
  return;
}
