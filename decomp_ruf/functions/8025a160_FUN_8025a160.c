// ===== 8025a160 FUN_8025a160 =====

/* WARNING: Removing unreachable block (ram,0x8025a500) */
/* WARNING: Removing unreachable block (ram,0x8025a170) */

uint * FUN_8025a160(double param_1,int param_2,int param_3)

{
  char cVar1;
  int iVar2;
  uint *puVar3;
  char *pcVar4;
  uint uVar5;
  char cVar6;
  uint uVar7;
  uint uVar8;
  byte bStack_89;
  undefined8 local_88;
  undefined1 local_80 [2];
  undefined2 local_7e;
  char local_78 [4];
  uint local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  char local_58 [5];
  char local_53;
  
  cVar1 = *PTR_DAT_8038eb18;
  if (*(int *)(param_3 + 0xc) < 0x1fe) {
    local_80[0] = 0;
    local_7e = 0x20;
    local_88 = param_1;
    FUN_802584d4(param_1,(int)local_80,local_58);
    if (DOUBLE_80576d88 == ABS(param_1)) {
      puVar3 = (uint *)(param_2 + -6);
      FUN_8025bd34(puVar3,(uint *)s_0x0p0_8033d138);
    }
    else if (local_53 == 'I') {
      if (local_58[0] == '\0') {
        puVar3 = (uint *)(param_2 + -4);
        if (*(char *)(param_3 + 5) == 'A') {
          FUN_8025bd34(puVar3,(uint *)&DAT_8033d148);
        }
        else {
          FUN_8025bd34(puVar3,(uint *)&DAT_8033d14c);
        }
      }
      else {
        puVar3 = (uint *)(param_2 + -5);
        if (*(char *)(param_3 + 5) == 'A') {
          FUN_8025bd34(puVar3,(uint *)&DAT_8033d13e);
        }
        else {
          FUN_8025bd34(puVar3,(uint *)&DAT_8033d143);
        }
      }
    }
    else if (local_53 == 'N') {
      if (local_58[0] == '\0') {
        puVar3 = (uint *)(param_2 + -4);
        if (*(char *)(param_3 + 5) == 'A') {
          FUN_8025bd34(puVar3,(uint *)&DAT_8033d15a);
        }
        else {
          FUN_8025bd34(puVar3,(uint *)&DAT_8033d15e);
        }
      }
      else {
        puVar3 = (uint *)(param_2 + -5);
        if (*(char *)(param_3 + 5) == 'A') {
          FUN_8025bd34(puVar3,(uint *)&DAT_8033d150);
        }
        else {
          FUN_8025bd34(puVar3,(uint *)&DAT_8033d155);
        }
      }
    }
    else {
      local_68 = 0x1010000;
      local_64 = (uint)CONCAT12(100,local_64._2_2_);
      local_60 = 0;
      local_5c = 1;
      local_78[0] = '\x01';
      local_78[1] = '\x01';
      local_78[2] = '\0';
      local_78[3] = '\0';
      local_74 = local_64;
      local_70 = 0;
      local_6c = 1;
      pcVar4 = FUN_80259c98((((uint)local_88._0_1_ << 0x19 | (uint)local_88._1_1_ << 0x11) >> 0x15)
                            - 0x3ff,param_2,local_78);
      if (*(char *)(param_3 + 5) == 'a') {
        pcVar4[-1] = 'p';
      }
      else {
        pcVar4[-1] = 'P';
      }
      pcVar4 = pcVar4 + -1;
      iVar2 = *(int *)(param_3 + 0xc);
      uVar8 = iVar2 * 4 + 0xb;
      if (0 < iVar2) {
        do {
          if ((int)uVar8 < 0x40) {
            uVar7 = 7 - (uVar8 & 7);
            uVar5 = (int)(uint)(byte)local_80[((int)uVar8 >> 3) + -8] >> (uVar7 & 0x3f) & 0xff;
            if ((uVar8 & 0xfffffff8) != (uVar8 - 4 & 0xfffffff8)) {
              uVar5 = uVar5 | (int)((uint)(byte)local_80[((int)uVar8 >> 3) + -9] << 8) >>
                              (uVar7 & 0x3f) & 0xffU;
            }
            cVar6 = (char)(uVar5 & 0xf);
            if ((uVar5 & 0xf) < 10) {
              cVar6 = cVar6 + '0';
            }
            else if (*(char *)(param_3 + 5) == 'a') {
              cVar6 = cVar6 + 'W';
            }
            else {
              cVar6 = cVar6 + '7';
            }
          }
          else {
            cVar6 = '0';
          }
          pcVar4 = pcVar4 + -1;
          *pcVar4 = cVar6;
          uVar8 = uVar8 - 4;
          iVar2 = iVar2 + -1;
        } while (iVar2 != 0);
      }
      if ((*(int *)(param_3 + 0xc) != 0) || (*(char *)(param_3 + 3) != '\0')) {
        pcVar4 = pcVar4 + -1;
        *pcVar4 = cVar1;
      }
      cVar1 = *(char *)(param_3 + 5);
      pcVar4[-1] = '1';
      if (cVar1 == 'a') {
        pcVar4[-2] = 'x';
      }
      else {
        pcVar4[-2] = 'X';
      }
      puVar3 = (uint *)(pcVar4 + -3);
      *(char *)puVar3 = '0';
      if (local_58[0] == '\0') {
        if (*(char *)(param_3 + 1) == '\x01') {
          puVar3 = (uint *)(pcVar4 + -4);
          *(char *)puVar3 = '+';
        }
        else if (*(char *)(param_3 + 1) == '\x02') {
          puVar3 = (uint *)(pcVar4 + -4);
          *(char *)puVar3 = ' ';
        }
      }
      else {
        puVar3 = (uint *)(pcVar4 + -4);
        *(char *)puVar3 = '-';
      }
    }
  }
  else {
    puVar3 = (uint *)0x0;
  }
  return puVar3;
}
