// ===== 800f4210 FUN_800f4210 =====

/* WARNING: Removing unreachable block (ram,0x800f42cc) */
/* WARNING: Removing unreachable block (ram,0x800f42c4) */
/* WARNING: Removing unreachable block (ram,0x800f42bc) */
/* WARNING: Removing unreachable block (ram,0x800f4230) */
/* WARNING: Removing unreachable block (ram,0x800f4228) */
/* WARNING: Removing unreachable block (ram,0x800f4220) */

bool FUN_800f4210(double param_1,double param_2,double param_3,int param_4,undefined4 param_5,
                 undefined4 param_6,undefined4 *param_7,undefined4 param_8)

{
  int iVar1;
  
  iVar1 = FUN_800ce5b4(param_4,1,3,param_8);
  if (iVar1 != 0) {
    FUN_800cfd98((double)FLOAT_80573b80,param_2,param_1,param_3,param_4 + 0x20,param_7);
    *(undefined4 *)(param_4 + 0x44) = param_5;
    *(undefined4 *)(param_4 + 0x4c) = 0;
    *(undefined4 *)(param_4 + 0x48) = param_6;
    *(undefined4 *)(param_4 + 0x50) = 0;
    *(undefined1 *)(param_4 + 0x1c) = 0x7f;
  }
  return iVar1 != 0;
}
