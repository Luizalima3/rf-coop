// ===== 80155f6c FUN_80155f6c =====

void FUN_80155f6c(int param_1,int param_2,int *param_3)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int local_78;
  undefined4 *local_74 [9];
  byte *local_50 [10];
  undefined4 local_28;
  uint uStack_24;
  longlong local_20;
  
  bVar1 = FUN_800c8b88(-0x7fb63b00,param_1);
  if (bVar1 != 0) {
    uVar3 = bVar1 / 10 + 1;
    FUN_80155d40(param_2,param_3,&local_78);
    if (0 < local_78) {
      if (param_2 < 5) {
        if (param_2 < 3) {
          if (0 < param_2) {
            uStack_24 = uVar3 ^ 0x80000000;
            local_28 = 0x43300000;
            iVar2 = (int)(FLOAT_805748f8 *
                         (float)((double)CONCAT44(0x43300000,uStack_24) - DOUBLE_805748f0));
            local_20 = (longlong)iVar2;
            if (local_74[0] == (undefined4 *)0x0) {
              FUN_80155788(param_2,local_50[0],iVar2);
            }
            else {
              FUN_80155a8c(param_2,local_74[0],iVar2);
            }
          }
        }
        else {
          if (9 < uVar3) {
            uVar3 = 9;
          }
          piVar4 = &local_78;
          for (iVar2 = 0; (iVar2 < local_78 && (iVar2 < (int)uVar3)); iVar2 = iVar2 + 1) {
            if ((undefined4 *)piVar4[1] == (undefined4 *)0x0) {
              FUN_80155788(param_2,(byte *)piVar4[10],1);
            }
            else {
              FUN_80155a8c(param_2,(undefined4 *)piVar4[1],1);
            }
            piVar4 = piVar4 + 1;
          }
        }
      }
      else if (param_2 < 7) {
        if (10 < uVar3) {
          uVar3 = 10;
        }
        piVar4 = &local_78;
        for (iVar2 = 0; iVar2 < local_78; iVar2 = iVar2 + 1) {
          if ((undefined4 *)piVar4[1] == (undefined4 *)0x0) {
            FUN_80155788(param_2,(byte *)piVar4[10],uVar3);
          }
          else {
            FUN_80155a8c(param_2,(undefined4 *)piVar4[1],uVar3);
          }
          piVar4 = piVar4 + 1;
        }
      }
    }
  }
  return;
}
