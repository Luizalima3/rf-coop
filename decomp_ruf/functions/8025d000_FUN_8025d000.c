// ===== 8025d000 FUN_8025d000 =====

/* WARNING: Removing unreachable block (ram,0x8025d3a0) */
/* WARNING: Removing unreachable block (ram,0x8025d010) */

ushort * FUN_8025d000(double param_1,int param_2,int param_3)

{
  byte bVar1;
  short sVar2;
  int iVar3;
  ushort *puVar4;
  short *psVar5;
  uint uVar6;
  ushort uVar7;
  ushort *puVar8;
  uint uVar9;
  uint uVar10;
  byte bStack_89;
  undefined8 local_88;
  undefined1 local_80 [2];
  undefined2 local_7e;
  char local_78 [4];
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  char local_58 [5];
  char local_53;
  
  bVar1 = *PTR_DAT_8038eb18;
  if (*(int *)(param_3 + 0xc) < 0x1fe) {
    local_80[0] = 0;
    local_7e = 0x20;
    local_88 = param_1;
    FUN_802584d4(param_1,(int)local_80,local_58);
    if (DOUBLE_80576d90 == ABS(param_1)) {
      puVar4 = (ushort *)(param_2 + -0xc);
      FUN_8025e7c0((int)puVar4,-0x7fc70e08);
    }
    else if (local_53 == 'I') {
      if (local_58[0] == '\0') {
        puVar4 = (ushort *)(param_2 + -8);
        if (*(short *)(param_3 + 6) == 0x41) {
          FUN_8025e7c0((int)puVar4,-0x7fc70de8);
        }
        else {
          FUN_8025e7c0((int)puVar4,-0x7fc70de0);
        }
      }
      else {
        puVar4 = (ushort *)(param_2 + -10);
        if (*(short *)(param_3 + 6) == 0x41) {
          FUN_8025e7c0((int)puVar4,-0x7fc70dfc);
        }
        else {
          FUN_8025e7c0((int)puVar4,-0x7fc70df2);
        }
      }
    }
    else if (local_53 == 'N') {
      if (local_58[0] == '\0') {
        puVar4 = (ushort *)(param_2 + -8);
        if (*(short *)(param_3 + 6) == 0x41) {
          FUN_8025e7c0((int)puVar4,-0x7fc70dc4);
        }
        else {
          FUN_8025e7c0((int)puVar4,-0x7fc70dbc);
        }
      }
      else {
        puVar4 = (ushort *)(param_2 + -10);
        if (*(short *)(param_3 + 6) == 0x41) {
          FUN_8025e7c0((int)puVar4,-0x7fc70dd8);
        }
        else {
          FUN_8025e7c0((int)puVar4,-0x7fc70dce);
        }
      }
    }
    else {
      local_68 = 0x1010000;
      local_64._0_2_ = local_64._0_2_ & 0xff;
      local_64 = CONCAT22(local_64._0_2_,100);
      local_60 = 0;
      local_5c = 1;
      local_78[0] = '\x01';
      local_78[1] = '\x01';
      local_78[2] = '\0';
      local_78[3] = '\0';
      local_74 = local_64;
      local_70 = 0;
      local_6c = 1;
      psVar5 = FUN_8025cb20((((uint)local_88._0_1_ << 0x19 | (uint)local_88._1_1_ << 0x11) >> 0x15)
                            - 0x3ff,param_2,local_78);
      if (*(short *)(param_3 + 6) == 0x61) {
        psVar5[-1] = 0x70;
      }
      else {
        psVar5[-1] = 0x50;
      }
      puVar8 = (ushort *)(psVar5 + -1);
      iVar3 = *(int *)(param_3 + 0xc);
      uVar10 = iVar3 * 4 + 0xb;
      if (0 < iVar3) {
        do {
          if ((int)uVar10 < 0x40) {
            uVar9 = 7 - (uVar10 & 7);
            uVar6 = (int)(uint)(byte)local_80[((int)uVar10 >> 3) + -8] >> (uVar9 & 0x3f) & 0xff;
            if ((uVar10 & 0xfffffff8) != (uVar10 - 4 & 0xfffffff8)) {
              uVar6 = uVar6 | (int)((uint)(byte)local_80[((int)uVar10 >> 3) + -9] << 8) >>
                              (uVar9 & 0x3f) & 0xffU;
            }
            sVar2 = (short)(uVar6 & 0xf);
            if ((uVar6 & 0xf) < 10) {
              uVar7 = sVar2 + 0x30;
            }
            else if (*(short *)(param_3 + 6) == 0x61) {
              uVar7 = sVar2 + 0x57;
            }
            else {
              uVar7 = sVar2 + 0x37;
            }
          }
          else {
            uVar7 = 0x30;
          }
          puVar8 = puVar8 + -1;
          *puVar8 = uVar7;
          uVar10 = uVar10 - 4;
          iVar3 = iVar3 + -1;
        } while (iVar3 != 0);
      }
      if ((*(int *)(param_3 + 0xc) != 0) || (*(char *)(param_3 + 3) != '\0')) {
        puVar8 = puVar8 + -1;
        *puVar8 = (ushort)bVar1;
      }
      sVar2 = *(short *)(param_3 + 6);
      puVar8[-1] = 0x31;
      if (sVar2 == 0x61) {
        puVar8[-2] = 0x78;
      }
      else {
        puVar8[-2] = 0x58;
      }
      puVar4 = puVar8 + -3;
      *puVar4 = 0x30;
      if (local_58[0] == '\0') {
        if (*(char *)(param_3 + 1) == '\x01') {
          puVar4 = puVar8 + -4;
          *puVar4 = 0x2b;
        }
        else if (*(char *)(param_3 + 1) == '\x02') {
          puVar4 = puVar8 + -4;
          *puVar4 = 0x20;
        }
      }
      else {
        puVar4 = puVar8 + -4;
        *puVar4 = 0x2d;
      }
    }
  }
  else {
    puVar4 = (ushort *)0x0;
  }
  return puVar4;
}
