// ===== 8028f93c FUN_8028f93c =====

void FUN_8028f93c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,uint param_10,uint param_11,undefined1 *param_12,undefined4 param_13,
                 undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  bool bVar1;
  int iVar2;
  byte bVar3;
  byte *pbVar4;
  uint uVar5;
  undefined1 *puVar6;
  uint uVar7;
  byte bVar8;
  uint uVar9;
  undefined8 uVar10;
  undefined4 in_stack_ffffffe8;
  
  if (param_9 == 0) {
    for (bVar3 = 1; bVar3 <= (byte)PTR_DAT_80570de4[1]; bVar3 = bVar3 + 1) {
      pbVar4 = PTR_DAT_80570de4 + ((uint)bVar3 * 4 - (uint)bVar3);
      if (((param_11 == pbVar4[1]) || (pbVar4[1] == 0xff)) &&
         ((param_10 == *pbVar4 && (pbVar4[2] == 1)))) {
        uVar5 = 0x80540000;
        uVar7 = (uint)DAT_8053d6f8;
        puVar6 = &DAT_8053d6f8;
        bVar1 = false;
        for (bVar8 = 1; bVar8 <= (byte)PTR_DAT_80570de4[1]; bVar8 = bVar8 + 1) {
          uVar5 = (uint)bVar8;
          iVar2 = (uint)bVar8 * 4 - uVar5;
          if ((PTR_DAT_80570de4 + iVar2)[2] == 2) {
            for (uVar9 = 0; (uVar9 & 0xff) < uVar7; uVar9 = uVar9 + 1) {
              uVar5 = (uint)(byte)(&DAT_8053d6ff)[(uVar9 & 0xff) * 8 + (uVar9 & 0xff)];
              if (uVar5 == (byte)PTR_DAT_80570de4[iVar2]) {
                bVar1 = true;
              }
            }
          }
        }
        if (bVar1) {
          return;
        }
        iVar2 = (bVar3 - 1) * 9;
        (&DAT_8053d54f)[iVar2] = (char)param_11;
        (&DAT_8053d54e)[iVar2] = (char)param_10;
        uVar10 = FUN_8028d2a4(&DAT_8053d548 + iVar2,param_12);
        bVar3 = DAT_80571b80;
        (&DAT_8053d550)[iVar2] = 1;
        if (bVar3 < 4) {
          return;
        }
        FUN_8028cc9c(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x503,
                     s_bta_dm_compress_cback_open_app_i_80392a9c,(uint)(byte)(&DAT_8053d54f)[iVar2],
                     (uint)(byte)(&DAT_8053d54e)[iVar2],(uint)(byte)(&DAT_8053d550)[iVar2],uVar5,
                     puVar6,uVar7,in_stack_ffffffe8);
        return;
      }
    }
  }
  else if (param_9 == 1) {
    for (uVar5 = 1; (uVar5 & 0xff) <= (uint)(byte)PTR_DAT_80570de4[1]; uVar5 = uVar5 + 1) {
      uVar7 = (uint)(byte)(PTR_DAT_80570de4 + ((uVar5 & 0xff) * 4 - (uVar5 & 0xff)))[1];
      if (((param_11 == uVar7) || (uVar7 == 0xff)) &&
         (param_10 == (byte)PTR_DAT_80570de4[(uVar5 & 0xff) * 4 - (uVar5 & 0xff)])) {
        bVar1 = DAT_80571b80 < 4;
        iVar2 = ((uVar5 & 0xff) - 1) * 9;
        (&DAT_8053d550)[iVar2] = 0;
        if (bVar1) {
          return;
        }
        FUN_8028cc9c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x503,
                     s_bta_dm_compress_cback_close_app__80392ad8,(uint)(byte)(&DAT_8053d54f)[iVar2],
                     (uint)(byte)(&DAT_8053d54e)[iVar2],(uint)(byte)(&DAT_8053d550)[iVar2],uVar5,
                     param_15,param_16,in_stack_ffffffe8);
        return;
      }
    }
  }
  return;
}
