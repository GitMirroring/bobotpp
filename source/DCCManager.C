// DCCManager.H  -*- C++ -*-
// Copyright (c) 2002 Clinton Ebadi

// This program is free software; you can redistribute it and/or modify
// it under the terms of the GNU General Public License as published by
// the Free Software Foundation; either version 2 of the License, or
// any later version.

// This program is distributed in the hope that it will be useful,
// but WITHOUT ANY WARRANTY; without even the implied warranty of
// MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
// GNU General Public License for more details.

// You should have received a copy of the GNU General Public License
// along with this program; if not, write to the Free Software
// Foundation, Inc., 59 Temple Place, Suite 330, Boston, MA  02111-1307, USA.

#include "DCCManager.H"

void
DCCManager::addConnection (DCCConnection *cnx)
{
  DCCPerson *person = new DCCPerson (cnx);
  String temp = person->getAddress ();
  if (dcc_map[temp])
    delete dcc_map[temp];
  dcc_map[person->getAddress ()] = person;
}

bool
DCCManager::sendMessage (String to, String message)
{
  DCCPerson *person = dcc_map[to];
  if (!person)
    return false;

  person->sendNotice (message);
  return true;
  return false;
}

// checks for stale connections and removes them
void
DCCManager::checkStale ()
{
  DCC_MAP::iterator it, it2;
  DCCConnection const* temp_cnx;

  for (it = dcc_map.begin (),it2 = dcc_map.end ();
       it != it2; ++it)
    {
      temp_cnx = it->second->DCC ();
      if (temp_cnx->autoRemove && std::time (0) >= 
	  (std::time_t)(temp_cnx->lastSpoken + Bot::DCC_DELAY))
	{
	  delete it->second;
	  dcc_map.erase (it);
	}
    }
}

void
#ifdef _HPUX_SOURCE
DCCManager::checkInput (int rd)
#else
DCCManager::checkInput (fd_set rd)
#endif
{

  DCC_MAP::iterator it = dcc_map.begin();
  DCC_MAP::iterator it2;
  
  while (it != dcc_map.end ())
    {
      it2 = it;
      ++it;
#ifdef _HPUX_SOURCE
      if (rd & it2->second->DCC()->getFileDescriptor())
#else
	if (FD_ISSET(it2->second->DCC()->getFileDescriptor(), &rd))
#endif
	  {
	    if (it2->second->handleInput()) 
	      {
		// I am an evil, evil person
		delete const_cast<DCCConnection*> (it2->second->DCC());
		delete it2->second;
		dcc_map.erase(it2);
	      }
	  }
    }
}

DCCManager::~DCCManager ()
{
  DCC_MAP::iterator it, it2;
  it = dcc_map.begin ();
  it2 = dcc_map.end();

  for (; it != it2; ++it)
    {
      // I am an evil, evil person
      delete const_cast<DCCConnection*> (it->second->DCC());
      delete it->second;
    }
}
